/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:04:00 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 12:22:49 by ahwang           ###   ########.fr       */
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
		Bureaucrat	a("a", 42);

		std::cout << a;
		std::cout << YELLOW << "increase" << BLACK << std::endl;
		a.IncreaseGrade();
		std::cout << a;
		std::cout << YELLOW << "decrease" << BLACK << std::endl;
		a.DecreaseGrade();
		std::cout << a;
		std::cout << YELLOW << "decrease" << BLACK << std::endl;
		a.DecreaseGrade();
		std::cout << a;
		std::cout << YELLOW << "increase" << BLACK << std::endl;
		a.IncreaseGrade();
		std::cout << a;
	}
	std::cout << std::endl;
	{
		std::cout << CYAN << "[ test 2: init grade 0 ]" << BLACK << std::endl;
		Bureaucrat	b("b", 0);
		std::cout << b;
	}
	std::cout << std::endl;
	{
		std::cout << CYAN << "[ test 3: init grade 151 ]" << BLACK << std::endl;
		Bureaucrat	c("c", 151);
		std::cout << c;
	}
	std::cout << std::endl;
	{
		std::cout << CYAN << "[ test 4 ]" << BLACK << std::endl;
		Bureaucrat	d("d", 1);
		std::cout << d;
		std::cout << YELLOW << "increase" << BLACK << std::endl;
		d.IncreaseGrade();
		std::cout << d;
	}
	std::cout << std::endl;
	{
		std::cout << CYAN << "[ test 5 ]" << BLACK << std::endl;
		Bureaucrat	e("e", 150);
		std::cout << e;
		std::cout << YELLOW << "decrease" << BLACK << std::endl;
		e.DecreaseGrade();
		std::cout << e;
	}
}