/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:34:56 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 12:41:31 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/Form.hpp"

Form::Form(): _name(""), _is_signed(false), _grade_sign(1), _grade_execute(1), _signed_str("N")
{
}

Form::Form(std::string name, const int grade_sign, const int grade_execute)
			: _name(name), _is_signed(false), _grade_sign(grade_sign), _grade_execute(grade_execute), _signed_str("N")
{
	try
	{
		if (grade_sign < 1 || grade_execute < 1)
			throw (GradeTooHighException());
		else if (grade_sign > 150 || grade_execute > 150)
			throw (GradeTooLowException());
	}
	catch(std::exception& e)
	{
		std::cerr << RED << e.what() << BLACK << std::endl;
	}
}

Form::Form(const Form& form): _grade_sign(1), _grade_execute(1)
{
	*this = form;
}

Form& Form::operator=(const Form& form)
{
	if (this == &form)
		return (*this);
	this->_is_signed = form.getIsSigned();
	return (*this);
}

Form::~Form()
{
}

const char*	Form::GradeTooHighException::what(void) const throw()
{
	return ("grade is too high");
}

const char*	Form::GradeTooLowException::what(void) const throw()
{
	return ("grade is too low");
}

const char*	Form::IsAlreadySignedException::what(void) const throw()
{
	return ("this form is already signed");
}

const std::string	Form::getName(void) const
{
	return (_name);
}

bool	Form::getIsSigned(void) const
{
	return (_is_signed);
}

int	Form::getGradeSign(void) const
{
	return (_grade_sign);
}

int	Form::getGradeExecute(void) const
{
	return (_grade_execute);
}

std::string	Form::getSignedStr(void) const
{
	return (_signed_str);
}

void	Form::beSigned(const Bureaucrat& bureaucrat)
{
	if (getGradeSign() < bureaucrat.getGrade())
		throw (GradeTooLowException());
	if (getIsSigned() == true)
		throw (IsAlreadySignedException());
	_is_signed = true;
	_signed_str = "Y";
}

std::ostream&	operator<<(std::ostream& ostream, const Form& form)
{
	if (1 <= form.getGradeSign() && form.getGradeSign() <= 150
		&& 1 <= form.getGradeExecute() && form.getGradeExecute() <= 150)
	{
		ostream << "form " << form.getName() << " has information of" << std::endl
			<< "\tsigned: " << form.getSignedStr() << std::endl
			<< "\tgrade required to sign it: " << form.getGradeSign() << std::endl
			<< "\tgrade required to execute it: " << form.getGradeExecute() << std::endl;
	}
	return (ostream);
}
