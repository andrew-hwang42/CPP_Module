/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:04:00 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/28 15:43:22 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/Bureaucrat.hpp"
#include "../incs/AForm.hpp"
#include "../incs/ShrubberyCreationForm.hpp"
#include "../incs/RobotomyRequestForm.hpp"
#include "../incs/PresidentialPardonForm.hpp"
#include "../incs/Intern.hpp"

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
		std::cout << CYAN << "[ test ]" << BLACK << std::endl;

		Intern intern;

		std::cout << YELLOW << "f1: " << BLACK;
		AForm	*f1;
		f1 = intern.makeForm("shrubbery creation", "shruberry");
		if (f1)
			std::cout << *f1;
		delete f1;
		std::cout << std::endl;

		std::cout << YELLOW << "f2: " << BLACK;
		AForm	*f2;
		f2 = intern.makeForm("robotomy request", "robotomy");
		if (f2)
			std::cout << *f2;
		delete f2;
		std::cout << std::endl;

		std::cout << YELLOW << "f3: " << BLACK;
		AForm	*f3;
		f3 = intern.makeForm("presidential pardon", "presidential");
		if (f3)
			std::cout << *f3;
		delete f3;
		std::cout << std::endl;

		std::cout << YELLOW << "f4: " << BLACK;
		AForm	*f4;
		f4 = intern.makeForm("something", "file");
		if (f4)
			std::cout << *f4;
		delete f4;
		std::cout << std::endl;

		std::cout << YELLOW << "f5: " << BLACK;
		AForm	*f5;
		f5 = intern.makeForm("shrubbery creation", "");
		if (f5)
			std::cout << *f5;
		delete f5;
		std::cout << std::endl;
	}
}
