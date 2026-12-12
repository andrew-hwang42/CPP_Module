/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 05:59:29 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/12 06:03:39 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include <list>
#include "../incs/easyfind.hpp"

# define BLACK			"\x1b[0m"
# define RED			"\x1b[31m"
# define CYAN			"\x1b[36m"
# define YELLOW			"\x1b[33m"

int	main(int argc, char **argv)
{
	(void)argv;
	if (argc != 1)
	{
		std::cout << "Argument error" << std::endl;
		return (1);
	}

	{
		std::cout << CYAN << "[ test 1: vector ]" << BLACK << std::endl;
		
		std::vector<int>	vector;
		vector.push_back(1);
		vector.push_back(2);
		vector.push_back(3);
		vector.push_back(1);
		vector.push_back(2);
		vector.push_back(3);
		vector.insert(vector.begin(), 4);
		vector.insert(vector.begin(), 5);
		
		std::cout << YELLOW << "vector: ";
		for (std::vector<int> ::iterator iter = vector.begin();
			iter != vector.end(); iter++)
			std::cout << *iter << ' ';
		std::cout << BLACK << std::endl;

		try
		{
			std::cout << "position of first 1: "
				<< std::distance(vector.begin(), easyfind(vector, 1))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "position of first 2: "
				<< std::distance(vector.begin(), easyfind(vector, 2))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "position of first 3: "
				<< std::distance(vector.begin(), easyfind(vector, 3))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "position of first 4: "
				<< std::distance(vector.begin(), easyfind(vector, 4))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "position of first 7: "
				<< std::distance(vector.begin(), easyfind(vector, 7))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
	}
	std::cout << std::endl;
	
	{
		std::cout << CYAN << "[ test 2: list ]" << BLACK << std::endl;
		
		std::list<int>	list;
		list.push_back(1);
		list.push_back(2);
		list.push_back(3);
		list.push_back(1);
		list.push_back(2);
		list.push_back(3);
		list.push_front(4);
		list.push_front(7);
		list.push_back(2);

		std::cout << YELLOW << "list: ";
		for (std::list<int> ::iterator iter = list.begin();
			iter != list.end(); iter++)
			std::cout << *iter << ' ';
		std::cout << BLACK << std::endl;

		try
		{
			std::cout << "position of first 1: "
				<< std::distance(list.begin(), easyfind(list, 1))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "position of first 2: "
				<< std::distance(list.begin(), easyfind(list, 2))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "position of first 3: "
				<< std::distance(list.begin(), easyfind(list, 3))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "position of first 4: "
				<< std::distance(list.begin(), easyfind(list, 4))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "position of first 7: "
				<< std::distance(list.begin(), easyfind(list, 7))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "position of first 5: "
				<< std::distance(list.begin(), easyfind(list, 5))
				<< std::endl;

		}
		catch (std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
	}
	
	return (0);
}
