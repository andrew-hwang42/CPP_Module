/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:53:52 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/20 16:59:26 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGE_ME_HPP
# define PMERGE_ME_HPP

#include <iostream>
#include <string>
#include <cstdlib>
#include <cstring>
#include <stdexcept>
#include <algorithm>
#include <vector>
#include <list>

class	PmergeMe
{
public:
	PmergeMe(int argc, char **argv);
	PmergeMe(const PmergeMe& pmergeme);
	PmergeMe& operator=(const PmergeMe& pmergeme);
	~PmergeMe();

	std::vector<int>	get_vector_container(void) const;
	std::list<int>		get_list_container(void) const;
	
	void			print_vector_container(void);
	void			print_list_container(void);

	void			sort_vector(void);
	void			sort_list(void);

private:
	PmergeMe();
	int			check_int(char *str);
	void			parse(int argc, char **argv);

	std::vector<size_t>	get_jacobsthal_order(size_t pend_size);

	void			binary_insert_vector(std::vector<int>& chain, int value, size_t max_pos);
	void			ford_johnson_vector(std::vector<int>& vec);

	void			binary_insert_list(std::list<int>& chain, int value, size_t max_pos);
	void			ford_johnson_list(std::list<int>& lst);

	std::vector<int>	_vector_container;
	std::list<int>		_list_container;
};

#endif
