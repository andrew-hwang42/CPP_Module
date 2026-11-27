/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:34:56 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 13:35:30 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/AForm.hpp"

AForm::AForm(): _name(""), _is_signed(false), _grade_sign(1), _grade_execute(1), _signed_str("N")
{
}

AForm::AForm(std::string name, const int grade_sign, const int grade_execute)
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

AForm::AForm(const AForm& aform): _grade_sign(1), _grade_execute(1)
{
	*this = aform;
}

AForm& AForm::operator=(const AForm& aform)
{
	if (this == &aform)
		return (*this);
	this->_is_signed = aform.getIsSigned();
	return (*this);
}

AForm::~AForm()
{
}

const char*	AForm::GradeTooHighException::what(void) const throw()
{
	return ("grade is too high");
}

const char*	AForm::GradeTooLowException::what(void) const throw()
{
	return ("grade is too low");
}

const char*	AForm::IsAlreadySignedException::what(void) const throw()
{
	return ("this form is already signed");
}

const char*	AForm::IsNotSignedException::what(void) const throw()
{
	return ("this form is not signed");
}

const std::string	AForm::getName(void) const
{
	return (_name);
}

bool	AForm::getIsSigned(void) const
{
	return (_is_signed);
}

int	AForm::getGradeSign(void) const
{
	return (_grade_sign);
}

int	AForm::getGradeExecute(void) const
{
	return (_grade_execute);
}

std::string	AForm::getSignedStr(void) const
{
	return (_signed_str);
}

void	AForm::beSigned(const Bureaucrat& bureaucrat)
{
	if (getGradeSign() < bureaucrat.getGrade())
		throw (GradeTooLowException());
	if (getIsSigned() == true)
		throw (IsAlreadySignedException());
	_is_signed = true;
	_signed_str = "Y";
}

void	AForm::check_executable(const Bureaucrat& bureaucrat) const
{
	if (getGradeSign() < bureaucrat.getGrade())
		throw (GradeTooLowException());
	if (getGradeExecute() < bureaucrat.getGrade())
		throw (GradeTooLowException());
	if (getIsSigned() == false)
		throw (IsNotSignedException());
}

std::ostream&	operator<<(std::ostream& ostream, const AForm& aform)
{
	if (1 <= aform.getGradeSign() && aform.getGradeSign() <= 150
		&& 1 <= aform.getGradeExecute() && aform.getGradeExecute() <= 150)
	{
		ostream << "form " << aform.getName() << " has information of" << std::endl
			<< "\tsigned: " << aform.getSignedStr() << std::endl
			<< "\tgrade required to sign it: " << aform.getGradeSign() << std::endl
			<< "\tgrade required to execute it: " << aform.getGradeExecute() << std::endl;
	}
	return (ostream);
}
