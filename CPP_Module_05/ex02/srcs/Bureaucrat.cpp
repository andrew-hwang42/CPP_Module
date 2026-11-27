/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 11:56:30 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 13:30:15 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/Bureaucrat.hpp"

Bureaucrat::Bureaucrat(): _name(""), _grade(1)
{
}

Bureaucrat::Bureaucrat(std::string name, int grade): _name(name)
{
	try
	{
		if (grade < 1)
			throw (GradeTooHighException());
		if (grade > 150)
			throw (GradeTooLowException());
	}
	catch(std::exception& e)
	{
		std::cerr << RED << e.what() << BLACK << std::endl;
	}
	_grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat& bureaucrat)
{
	*this = bureaucrat;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& bureaucrat)
{
	if (this == &bureaucrat)
		return (*this);
	/* cannot copy name because _name is constant string */
	this->_grade = bureaucrat.getGrade();
	return (*this);
}

Bureaucrat::~Bureaucrat()
{
}

const char*	Bureaucrat::GradeTooHighException::what(void) const throw()
{
	return ("Grade is too high");
}

const char*	Bureaucrat::GradeTooLowException::what(void) const throw()
{
	return ("Grade is too low");
}

std::string	Bureaucrat::getName(void) const
{
	return (_name);
}

int	Bureaucrat::getGrade(void) const
{
	return (_grade);
}

void	Bureaucrat::IncreaseGrade(void)
{
	try
	{
		if (_grade - 1 < 1)
			throw (GradeTooHighException());
	}
	catch (std::exception& e)
	{
		std::cerr << RED << e.what() << BLACK << std::endl;
	}
	_grade--;
}

void	Bureaucrat::DecreaseGrade(void)
{
	try
	{
		if (_grade + 1 > 150)
			throw (GradeTooLowException());
	}
	catch (std::exception& e)
	{
		std::cerr << RED << e.what() << BLACK << std::endl;
	}
	_grade++;
}

void	Bureaucrat::signForm(AForm& aform) const
{
	try
	{
		aform.beSigned(*this);
		std::cout << CYAN
			<< getName() << " signed " << aform.getName()
			<< BLACK << std::endl;
	}
	catch (std::exception& e)
	{
		std::cerr << RED << getName() << " couldn't sign " << aform.getName()
		 	<< " because " << e.what() << BLACK << std::endl;
	}
}

void	Bureaucrat::executeForm(AForm const& aform)
{
	try
	{
		aform.execute(*this);
		std::cout << CYAN
			<< getName() << " executed " << aform.getName()
			<< BLACK << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << getName() << " couldn't execute " << aform.getName()
		 	<< " because " << e.what() << BLACK << std::endl;
	}
	
}

std::ostream&	operator<<(std::ostream& ostream, const Bureaucrat& bureaucrat)
{
	if (1 <= bureaucrat.getGrade() && bureaucrat.getGrade() <= 150)
	{
		ostream << bureaucrat.getName()
			<< ", bureaucrat grade " << bureaucrat.getGrade() << std::endl;
	}
	return (ostream);
}
