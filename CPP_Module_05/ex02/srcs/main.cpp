/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:04:00 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 13:54:26 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/Bureaucrat.hpp"
#include "../incs/AForm.hpp"
#include "../incs/ShrubberyCreationForm.hpp"
#include "../incs/RobotomyRequestForm.hpp"
#include "../incs/PresidentialPardonForm.hpp"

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
		
		std::cout << YELLOW << "test ShruberryCreationForm" << BLACK << std::endl;
		ShruberryCreationForm	s("target");
		std::cout << s;

		std::cout << YELLOW << "test RobotomyRequestForm" << BLACK << std::endl;
		RobotomyRequestForm	r("target");
		std::cout << r;

		std::cout << YELLOW << "test PresidentialPardonForm" << BLACK << std::endl;
		PresidentialPardonForm	p("target");
		std::cout << p;
	}
	std::cout << std::endl;
	{
		std::cout << CYAN << "[ test 2: ShruberryCreationForm ]" << BLACK << std::endl;

		Bureaucrat a("a", 147);
		Bureaucrat b("b", 140);
		Bureaucrat c("c", 10);
		std::cout << a;
		std::cout << b;
		std::cout << c;
		ShruberryCreationForm	s("shruberry");
		std::cout << s;

		std::cout << std::endl;

		std::cout << YELLOW << "c tries to execute shruberry file without signing"
			<< BLACK << std::endl;
		c.executeForm(s);
		std::cout << std::endl;

		std::cout << YELLOW << "a tries to sign shuruberry file: a can't sign"
			<< BLACK << std::endl;
		a.signForm(s);
		std::cout << YELLOW << "a tries to execute shuruberry file: a can't execute"
			<< BLACK << std::endl;
		a.executeForm(s);
		std::cout << std::endl;

		std::cout << YELLOW << "b tries to sign shuruberry file"
			<< BLACK << std::endl;
		b.signForm(s);
		std::cout << YELLOW << "b tries to execute shuruberry file: b can't execute"
			<< BLACK << std::endl;
		b.executeForm(s);
		std::cout << std::endl;

		std::cout << YELLOW << "c tries to sign shuruberry file: file already signed"
			<< BLACK << std::endl;
		c.signForm(s);
		std::cout << YELLOW << "c tries to execute shuruberry file"
			<< BLACK << std::endl;
		c.executeForm(s);
		std::cout << std::endl;
	}
	std::cout << std::endl;
	{
		std::cout << CYAN << "[ test 3: RobotomyRequestForm ]" << BLACK << std::endl;

		Bureaucrat a("a", 80);
		Bureaucrat b("b", 70);
		Bureaucrat c("c", 40);
		std::cout << a;
		std::cout << b;
		std::cout << c;
		RobotomyRequestForm	r("robotomy");
		std::cout << r;

		std::cout << std::endl;

		std::cout << YELLOW << "c tries to execute robotomy file without signing"
			<< BLACK << std::endl;
		c.executeForm(r);
		std::cout << std::endl;

		std::cout << YELLOW << "a tries to sign robotomy file: a can't sign"
			<< BLACK << std::endl;
		a.signForm(r);
		std::cout << YELLOW << "a tries to execute robotomy file: a can't execute"
			<< BLACK << std::endl;
		a.executeForm(r);
		std::cout << std::endl;

		std::cout << YELLOW << "b tries to sign robotomy file"
			<< BLACK << std::endl;
		b.signForm(r);
		std::cout << YELLOW << "b tries to execute robotomy file: b can't execute"
			<< BLACK << std::endl;
		b.executeForm(r);
		std::cout << std::endl;

		std::cout << YELLOW << "c tries to sign robotomy file: file already signed"
			<< BLACK << std::endl;
		c.signForm(r);
		std::cout << YELLOW << "c tries to execute robotomy file"
			<< BLACK << std::endl;
		c.executeForm(r);
		std::cout << std::endl;
	}
	std::cout << std::endl;
	{
		std::cout << CYAN << "[ test 4: PresidentialPardonForm ]" << BLACK << std::endl;

		Bureaucrat a("a", 30);
		Bureaucrat b("b", 10);
		Bureaucrat c("c", 1);
		std::cout << a;
		std::cout << b;
		std::cout << c;
		PresidentialPardonForm	p("presidential");
		std::cout << p;

		std::cout << std::endl;

		std::cout << YELLOW << "c tries to execute presidential file without signing"
			<< BLACK << std::endl;
		c.executeForm(p);
		std::cout << std::endl;

		std::cout << YELLOW << "a tries to sign presidential file: a can't sign"
			<< BLACK << std::endl;
		a.signForm(p);
		std::cout << YELLOW << "a tries to execute presidential file: a can't execute"
			<< BLACK << std::endl;
		a.executeForm(p);
		std::cout << std::endl;

		std::cout << YELLOW << "b tries to sign presidential file"
			<< BLACK << std::endl;
		b.signForm(p);
		std::cout << YELLOW << "b tries to execute presidential file: b can't execute"
			<< BLACK << std::endl;
		b.executeForm(p);
		std::cout << std::endl;

		std::cout << YELLOW << "c tries to sign presidential file: file already signed"
			<< BLACK << std::endl;
		c.signForm(p);
		std::cout << YELLOW << "c tries to execute presidential file"
			<< BLACK << std::endl;
		c.executeForm(p);
		std::cout << std::endl;
	}
}
