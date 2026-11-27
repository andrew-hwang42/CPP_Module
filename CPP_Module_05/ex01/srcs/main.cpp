/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:04:00 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 12:53:56 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/Bureaucrat.hpp"

# define CYAN			"\x1b[36m"
# define YELLOW			"\x1b[33m"
# define BLACK			"\x1b[0m"

int	main(int argc, char **argv)
{
	(void)argv;
	if (argc != 1)
	{
		std::cout << RED << "Argument error" << BLACK << std::endl;
		return (1);
	}

	{
		std::cout << CYAN << "[ test 1 ]" << BLACK << std::endl;
		
		std::cout << YELLOW << "initialize f1: grade_sign is 10, grade_execute is 10"
			<< BLACK << std::endl;
		Form	f1("f1", 10, 10);
		std::cout << f1;

		std::cout << YELLOW << "initialize f2: grade_sign is 0, grade_execute is 10"
			<< BLACK << std::endl;
		Form	f2("f2", 0, 10);
		std::cout << f2;

		std::cout << YELLOW << "initialize f3: grade_sign is 1, grade_execute is 151"
			<< BLACK << std::endl;
		Form	f3("f3", 1, 151);
		std::cout << f3;
	}
	std::cout << std::endl;
	{
		std::cout << CYAN << "[ test 2 ]" << BLACK << std::endl;

		Bureaucrat	a("a", 10);
		std::cout << YELLOW << "a: " << BLACK;
		std::cout << a;

		std::cout << YELLOW << "f1: " << BLACK;
		Form	f1("f1", 10, 10);
		std::cout << f1;

		std::cout << YELLOW << "a tries to sign f1: " << BLACK;
		a.signForm(f1); //a sign f1
		std::cout << YELLOW << "a tries to sign f1: " << BLACK;
		a.signForm(f1); //already signed
		std::cout << YELLOW << "f1: " << BLACK;
		std::cout << f1;
	}
	std::cout << std::endl;
	{
		std::cout << CYAN << "[ test 3 ]" << BLACK << std::endl;

		Bureaucrat	b("b", 40);
		std::cout << YELLOW << "b: " << BLACK;
		std::cout << b;

		std::cout << YELLOW << "f2: " << BLACK;
		Form	f2("f2", 10, 10);
		std::cout << f2;

		std::cout << YELLOW << "f3: " << BLACK;
		Form	f3("f3", 50, 10);
		std::cout << f3;

		std::cout << YELLOW << "b tries to sign f2: " << BLACK;
		b.signForm(f2);
		std::cout << YELLOW << "f2: " << BLACK;
		std::cout << f2;

		std::cout << YELLOW << "b tries to sign f3: " << BLACK;
		b.signForm(f3);
		std::cout << YELLOW << "f3: " << BLACK;
		std::cout << f3;
	}
}
