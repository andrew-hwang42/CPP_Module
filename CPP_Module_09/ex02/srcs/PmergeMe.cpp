/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:53:50 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/20 16:54:19 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/PmergeMe.hpp"

PmergeMe::PmergeMe(int argc, char **argv)
{
	parse(argc, argv);
}

PmergeMe::PmergeMe(const PmergeMe& pmergeme)
{
	*this = pmergeme;
}

PmergeMe& PmergeMe::operator=(const PmergeMe& pmergeme)
{
	if (this == &pmergeme)
		return (*this);
	this->_vector_container = pmergeme.get_vector_container();
	this->_list_container = pmergeme.get_list_container();
	return (*this);
}

PmergeMe::~PmergeMe()
{
}

std::vector<int>	PmergeMe::get_vector_container(void) const
{
	return (_vector_container);
}

std::list<int>	PmergeMe::get_list_container(void) const
{
	return (_list_container);
}

int	PmergeMe::check_int(char *str)
{
	long		num;
	std::string	err_msg = "";

	if (!str || strlen(str) == 0)
	{
		err_msg.append("found empty argument");
		throw (err_msg);
	}
	for (int i = 0; i < (int)strlen(str); i++)
	{
		if (!('0' <= str[i] && str[i] <= '9'))
		{
			err_msg.append("found invalid character(s): ");
			err_msg.append(str);
			throw (err_msg);
		}
	}
	num = atol(str);
	if (num <= 0 || num > 2147483647)
	{
		err_msg.append("number is out of range: ");
		err_msg.append(str);
		throw (err_msg);
	}
	return (1);
}

void	PmergeMe::parse(int argc, char **argv)
{
	for (int i = 1; i < argc; i++)
	{
		if (check_int(argv[i]))
		{
			_vector_container.push_back(atoi(argv[i]));
			_list_container.push_back(atoi(argv[i]));
		}
	}
}

void	PmergeMe::print_vector_container(void)
{
	for (std::vector<int>::iterator iter = _vector_container.begin();
		iter != _vector_container.end(); iter++)
		std::cout << *iter << " ";
	std::cout << std::endl;
}

void	PmergeMe::print_list_container(void)
{
	for (std::list<int>::iterator iter = _list_container.begin();
		iter != _list_container.end(); iter++)
		std::cout << *iter << " ";
	std::cout << std::endl;
}

std::vector<size_t>	PmergeMe::get_jacobsthal_order(size_t pend_size)
{
	std::vector<size_t>	order;
	std::vector<size_t>	jacob;

	if (pend_size <= 1)
		return (order);

	jacob.push_back(0);
	jacob.push_back(1);
	while (jacob.back() < pend_size)
	{
		size_t	next = jacob[jacob.size() - 1] + 2 * jacob[jacob.size() - 2];
		jacob.push_back(next);
	}

	size_t	prev = 1;
	for (size_t i = 3; i < jacob.size(); i++)
	{
		size_t	curr = jacob[i];
		if (curr > pend_size)
			curr = pend_size;
		for (size_t j = curr; j > prev; j--)
			order.push_back(j - 1);
		prev = curr;
		if (curr == pend_size)
			break ;
	}
	return (order);
}

void	PmergeMe::binary_insert_vector(std::vector<int>& chain, int value, size_t max_pos)
{
	size_t	left = 0;
	size_t	right = max_pos;

	while (left < right)
	{
		size_t	mid = left + (right - left) / 2;
		if (chain[mid] < value)
			left = mid + 1;
		else
			right = mid;
	}
	chain.insert(chain.begin() + left, value);
}

void	PmergeMe::ford_johnson_vector(std::vector<int>& vec)
{
	if (vec.size() <= 1)
		return ;

	bool	has_straggler = (vec.size() % 2 != 0);
	int	straggler = 0;
	if (has_straggler)
	{
		straggler = vec.back();
		vec.pop_back();
	}

	std::vector<std::pair<int, int> >	pairs;
	for (size_t i = 0; i < vec.size(); i += 2)
	{
		if (vec[i] > vec[i + 1])
			pairs.push_back(std::make_pair(vec[i], vec[i + 1]));
		else
			pairs.push_back(std::make_pair(vec[i + 1], vec[i]));
	}

	std::vector<int>	main_chain;
	for (size_t i = 0; i < pairs.size(); i++)
		main_chain.push_back(pairs[i].first);

	ford_johnson_vector(main_chain);

	std::vector<std::pair<int, int> >	sorted_pairs;
	std::vector<bool>			used(pairs.size(), false);
	for (size_t i = 0; i < main_chain.size(); i++)
	{
		for (size_t j = 0; j < pairs.size(); j++)
		{
			if (!used[j] && pairs[j].first == main_chain[i])
			{
				sorted_pairs.push_back(pairs[j]);
				used[j] = true;
				break ;
			}
		}
	}

	std::vector<int>	pend;
	for (size_t i = 0; i < sorted_pairs.size(); i++)
		pend.push_back(sorted_pairs[i].second);

	main_chain.insert(main_chain.begin(), pend[0]);

	std::vector<size_t>	order = get_jacobsthal_order(pend.size());
	for (size_t i = 0; i < order.size(); i++)
	{
		size_t	idx = order[i];
		size_t	bound = main_chain.size();
		for (size_t k = 0; k < main_chain.size(); k++)
		{
			if (main_chain[k] == sorted_pairs[idx].first)
			{
				bound = k;
				break ;
			}
		}
		binary_insert_vector(main_chain, pend[idx], bound);
	}

	if (has_straggler)
		binary_insert_vector(main_chain, straggler, main_chain.size());

	vec = main_chain;
}

void	PmergeMe::binary_insert_list(std::list<int>& chain, int value, size_t max_pos)
{
	size_t	left = 0;
	size_t	right = max_pos;

	while (left < right)
	{
		size_t				mid = left + (right - left) / 2;
		std::list<int>::iterator	it = chain.begin();
		std::advance(it, mid);
		if (*it < value)
			left = mid + 1;
		else
			right = mid;
	}
	std::list<int>::iterator	insert_pos = chain.begin();
	std::advance(insert_pos, left);
	chain.insert(insert_pos, value);
}

void	PmergeMe::ford_johnson_list(std::list<int>& lst)
{
	if (lst.size() <= 1)
		return ;

	bool	has_straggler = (lst.size() % 2 != 0);
	int	straggler = 0;
	if (has_straggler)
	{
		straggler = lst.back();
		lst.pop_back();
	}

	std::list<std::pair<int, int> >	pairs;
	std::list<int>::iterator	it = lst.begin();
	while (it != lst.end())
	{
		int	first = *it++;
		int	second = *it++;
		if (first > second)
			pairs.push_back(std::make_pair(first, second));
		else
			pairs.push_back(std::make_pair(second, first));
	}

	std::list<int>	main_chain;
	for (std::list<std::pair<int, int> >::iterator pit = pairs.begin();
		pit != pairs.end(); pit++)
		main_chain.push_back(pit->first);

	ford_johnson_list(main_chain);

	std::list<std::pair<int, int> >	sorted_pairs;
	std::vector<bool>		used(pairs.size(), false);
	for (std::list<int>::iterator mit = main_chain.begin();
		mit != main_chain.end(); mit++)
	{
		size_t	j = 0;
		for (std::list<std::pair<int, int> >::iterator pit = pairs.begin();
			pit != pairs.end(); pit++, j++)
		{
			if (!used[j] && pit->first == *mit)
			{
				sorted_pairs.push_back(*pit);
				used[j] = true;
				break ;
			}
		}
	}

	std::vector<int>	pend;
	std::vector<int>	pair_firsts;
	for (std::list<std::pair<int, int> >::iterator spit = sorted_pairs.begin();
		spit != sorted_pairs.end(); spit++)
	{
		pend.push_back(spit->second);
		pair_firsts.push_back(spit->first);
	}

	main_chain.push_front(pend[0]);

	std::vector<size_t>	order = get_jacobsthal_order(pend.size());
	for (size_t i = 0; i < order.size(); i++)
	{
		size_t				idx = order[i];
		size_t				bound = main_chain.size();
		size_t				k = 0;
		for (std::list<int>::iterator mit = main_chain.begin();
			mit != main_chain.end(); mit++, k++)
		{
			if (*mit == pair_firsts[idx])
			{
				bound = k;
				break ;
			}
		}
		binary_insert_list(main_chain, pend[idx], bound);
	}

	if (has_straggler)
		binary_insert_list(main_chain, straggler, main_chain.size());

	lst = main_chain;
}

void	PmergeMe::sort_vector(void)
{
	ford_johnson_vector(_vector_container);
}

void	PmergeMe::sort_list(void)
{
	ford_johnson_list(_list_container);
}
