/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:53:49 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/20 16:58:51 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ctime>
#include <sys/time.h>
#include "../incs/PmergeMe.hpp"
#include <unistd.h>

int	main(int argc, char **argv)
{
	if (argc == 1)
	{
		std::cout << "Error: Argument error" << std::endl;
		return (1);
	}

	try
	{
		struct timeval	tv;
		double		begin, end;
		double		time_vector, time_list;

		PmergeMe	p(argc, argv);

		std::cout << "Before:\t";
		p.print_vector_container();
		
		gettimeofday(&tv, NULL);
		begin = (double)(tv.tv_sec) * 1000000 + (double)(tv.tv_usec);
		p.sort_vector();
		gettimeofday(&tv, NULL);
		end = (double)(tv.tv_sec) * 1000000 + (double)(tv.tv_usec);
		
		time_vector = end - begin;

		gettimeofday(&tv, NULL);
		begin = (double)(tv.tv_sec) * 1000000 + (double)(tv.tv_usec);
		//std::list<int>	sort;
		//p.get_list_container().merge(sort);
		p.sort_list();
		gettimeofday(&tv, NULL);
		end = (double)(tv.tv_sec) * 1000000 + (double)(tv.tv_usec);
		
		time_list = end - begin;

		unsigned long	value_check = 0;
		std::vector<int>		sorted_v = p.get_vector_container();
		std::list<int>			sorted_l = p.get_list_container();
		std::list<int>::iterator	it_l = sorted_l.begin();
		for (std::vector<int>::iterator it_v = sorted_v.begin();
			it_v != sorted_v.end(); it_v++)
		{
			if (*it_v == *it_l)
				value_check++;
			it_l++;
		}

		if (value_check != sorted_v.size())
		{
			std::cout << "Error: failed to sort" << std::endl;
			p.print_vector_container();
			p.print_list_container();
			return (1);
		}

		std::cout << "After:\t";
		p.print_vector_container();

		std::cout << "Time to process a range of "
			<< p.get_vector_container().size()
			<< " elements with " << "std::vector : "
			<< time_vector << " us" << std::endl;
		std::cout << "Time to process a range of "
			<< p.get_list_container().size()
			<< " elements with " << "std::list   : "
			<< time_list << " us" << std::endl;
	}
	catch (std::string err_msg)
	{
		std::cout << "Error: " << err_msg << std::endl;
	}
	
	return (0);
}
