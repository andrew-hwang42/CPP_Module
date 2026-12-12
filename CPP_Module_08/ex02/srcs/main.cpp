/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:43:05 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/12 07:04:35 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <list>
#include "../incs/MutantStack.hpp"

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
		std::cout << CYAN << "[ test 1: MutantStack ]" << BLACK << std::endl;
	
		MutantStack<int>	mstack;
		std::cout << "* MutantStack created *" << std::endl;

		mstack.push(5);
		std::cout << YELLOW << "5 is pushed" << BLACK << std::endl;
		mstack.push(17);
		std::cout << YELLOW << "17 is pushed" << BLACK << std::endl;

		mstack.pop(); //remove the 5(top)
		std::cout << RED << "poped" << BLACK << std::endl;

		std::cout << "size is ";
		std::cout << mstack.size() << std::endl;

		mstack.push(3);
		std::cout << YELLOW << "3 is pushed" << BLACK << std::endl;
		mstack.push(5);
		std::cout << YELLOW << "5 is pushed" << BLACK << std::endl;
		mstack.push(737);
		std::cout << YELLOW << "737 is pushed" << BLACK << std::endl;
		mstack.push(0);
		std::cout << YELLOW << "0 is pushed" << BLACK << std::endl;
		std::cout << std::endl;

		MutantStack<int>::iterator	it = mstack.begin();
		MutantStack<int>::iterator	ite = mstack.end();
		++it;
		--it;
		std::cout << CYAN << "stack: ";
		while (it != ite)
		{
			std::cout << *it << ' ';
			++it;
		}
		std::cout << BLACK << std::endl << std::endl;
		
		std::stack<int>	s(mstack);
		std::cout << "* MutantStack is copied to std::stack *" << std::endl;

		MutantStack<int>::iterator	it_ = mstack.begin();
		MutantStack<int>::iterator	ite_ = mstack.end();
		std::cout << "* using iterator of MutantStack (std::stack doesn't have iterator) *"
			<< std::endl;

		std::cout << CYAN << "copied stack: ";
		while (it_ != ite_)
		{
			std::cout << *it_ << ' ';
			++it_;
		}
		std::cout << BLACK << std::endl;
	}

	std::cout << std::endl;

	{
		std::cout << CYAN << "[ test 2: std::list ]" << BLACK << std::endl;
	
		std::list<int>	list;
		std::cout << "* list created *" << std::endl;

		list.push_back(5);
		std::cout << YELLOW << "5 is pushed (push_back)" << BLACK << std::endl;
		list.push_back(17);
		std::cout << YELLOW << "17 is pushed (push_back)" << BLACK << std::endl;

		list.pop_back(); //remove the 5(top)
		std::cout << RED << "poped (pop_back)" << BLACK << std::endl;

		std::cout << "size is: ";
		std::cout << list.size() << std::endl;

		list.push_back(3);
		std::cout << YELLOW << "3 is pushed (push_back)" << BLACK << std::endl;
		list.push_back(5);
		std::cout << YELLOW << "5 is pushed (push_back)" << BLACK << std::endl;
		list.push_back(737);
		std::cout << YELLOW << "737 is pushed (push_back)" << BLACK << std::endl;
		list.push_back(0);
		std::cout << YELLOW << "0 is pushed (push_back)" << BLACK << std::endl;
		std::cout << std::endl;

		std::list<int>::iterator	it = list.begin();
		std::list<int>::iterator	ite = list.end();
		++it;
		--it;
		std::cout << CYAN << "list: ";
		while (it != ite)
		{
			std::cout << *it << ' ';
			++it;
		}
		std::cout << BLACK << std::endl << std::endl;
		
		std::list<int>	s(list);
		std::cout << "* list is copied *" << std::endl;

		std::list<int>::iterator	it_ = s.begin();
		std::list<int>::iterator	ite_ = s.end();
		std::cout << CYAN << "copied list: ";
		while (it_ != ite_)
		{
			std::cout << *it_ << ' ';
			++it_;
		}
		std::cout << BLACK << std::endl;
	}

	return (0);
}
