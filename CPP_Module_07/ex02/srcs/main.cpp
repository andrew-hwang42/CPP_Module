/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 04:54:35 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/12 05:36:34 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <ctime>
#include <cstdlib>
#include "../incs/Array.hpp"

# define BLACK			"\x1b[0m"
# define RED			"\x1b[31m"
# define CYAN			"\x1b[36m"
# define YELLOW			"\x1b[33m"

#define MAX_VAL 30

int	main(int argc, char**argv)
{
	(void)argv;
	if (argc != 1)
	{
		std::cout << "Argument error" << std::endl;
		return (1);
	}
	
	std::cout << "MAX_VAL is " << MAX_VAL << std::endl << std::endl;

	{
		std::cout << CYAN << "[ test 1 ]" << BLACK << std::endl;

		Array<int>	numbers(MAX_VAL);
		int*		mirror = new int[MAX_VAL];

		srand(time(NULL));
		for (int i = 0; i < MAX_VAL; i++)
		{
			const int	value = rand();
			numbers[i] = value;
			mirror[i] = value;
		}

		//SCOPE
		Array<int>	tmp = numbers;
		Array<int>	test(tmp);

		std::cout << "* numbers[i], mirror[i], tmp[i], test[i] should have same value *"
			<< std::endl << std::endl;

		for (int i = 0; i < MAX_VAL; i++)
		{
			if (numbers[i] == mirror[i] && mirror[i] == tmp[i] && tmp[i] == test[i])
				std::cout << CYAN << "[ OK ] " << BLACK;
			else
			{
				std::cerr << RED << "[ KO ] " << BLACK;
				return (1);
			}
			std::cout << "numbers[" << i << "] = " << YELLOW << numbers[i] << BLACK
				<< ", mirror[" << i << "] = " << YELLOW << mirror[i] << BLACK
				<< ", tmp[" << i << "] = " << YELLOW << tmp[i] << BLACK
				<< ", test[" << i << "] = " << YELLOW << test[i] << BLACK << std::endl;
		}

		std::cout << std::endl;

		try
		{
			std::cout << "try: numbers[-2]" << std::endl;
			numbers[-2] = 0;
		}
		catch (const std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "try: numbers[" << MAX_VAL * 2 << "]" << std::endl;
			numbers[MAX_VAL * 2] = 0;
		}
		catch (const std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}
		try
		{
			std::cout << "try: numbers[" << MAX_VAL << "]" << std::endl;
			numbers[MAX_VAL] = 0;
		}
		catch (const std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}

		std::cout << std::endl;

		try
		{
			std::cout << "numbers[" << MAX_VAL - 1 << "] = "
				<< YELLOW << numbers[MAX_VAL - 1] << BLACK << std::endl;
			std::cout << "try: numbers[" << MAX_VAL - 1 << "] = 0" << std::endl;
			numbers[MAX_VAL - 1] = 0;
			std::cout << "numbers[" << MAX_VAL - 1 << "] = "
				<< YELLOW << numbers[MAX_VAL - 1] << BLACK
				<< ", mirror[" << MAX_VAL - 1 << "] = "
				<< CYAN << mirror[MAX_VAL - 1] << BLACK
				<< ", tmp[ " << MAX_VAL - 1 << "] = "
				<< CYAN << tmp[MAX_VAL - 1] << BLACK
				<< ", test[ " << MAX_VAL - 1 << "] = "
				<< CYAN << test[MAX_VAL - 1] << BLACK << std::endl;
		}
		catch (const std::exception& e)
		{
			std::cerr << RED << e.what() << BLACK << std::endl;
		}

		std::cout << std::endl;

		for (int i = 0; i < MAX_VAL; i++)
			numbers[i] = rand();
		
		std::cout << "* changed numbers[i] *" << std::endl << std::endl;
		std::cout << "* mirror[i], tmp[i], test[i] should still have same value *" << std::endl << std::endl;

		for (int i = 0; i < MAX_VAL; i++)
		{
			if (mirror[i] == tmp[i] && tmp[i] == test[i])
				std::cout << CYAN << "[ OK ] " << BLACK;
			else
			{
				std::cerr << RED << "[ KO ] " << BLACK;
				return (1);
			}
			std::cout << "numbers[" << i << "] = "
				<< YELLOW << numbers[i] << BLACK
				<< ", mirror[" << i << "] = "
				<< CYAN << mirror[i] << BLACK
				<< ", tmp[" << i << "] = "
				<< CYAN << tmp[i] << BLACK
				<< ", test[" << i << "] = "
				<< CYAN << test[i] << BLACK << std::endl;
		}

		delete[] mirror;
	}
	
	std::cout << std::endl;

	{
		std::cout << CYAN << "[ test 2 ]" << BLACK << std::endl;
		
		Array<int>	empty;

		if (empty.get_array() == NULL)
			std::cout << RED << "array is empty" << BLACK << std::endl;
	}
	return (0);
}
