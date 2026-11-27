/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:33:23 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 12:39:27 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

#include <iostream>
#include <string>
#include <stdexcept>
#include "./Bureaucrat.hpp"

# define BLACK			"\x1b[0m"
# define RED			"\x1b[31m"

class	Bureaucrat;

class	Form
{
public:
	Form();
	Form(std::string name, const int grade_sign, const int grade_execute);
	Form(const Form& form);
	Form& operator=(const Form& form);
	~Form();

	class	GradeTooHighException: public std::exception
	{
	public:
		virtual const char*	what(void) const throw();
	};

	class	GradeTooLowException: public std::exception
	{
	public:
		virtual const char*	what(void) const throw();
	};

	class	IsAlreadySignedException: public std::exception
	{
	public:
		virtual const char*	what(void) const throw();
	};


	const std::string	getName(void) const;
	bool			getIsSigned(void) const;
	int			getGradeSign(void) const;
	int			getGradeExecute(void) const;

	std::string		getSignedStr(void) const;

	void			beSigned(const Bureaucrat& bureaucrat);

private:
	const std::string	_name;
	bool			_is_signed;
	const int		_grade_sign;
	const int		_grade_execute;

	std::string		_signed_str;

};

std::ostream&	operator<<(std::ostream& ostream, const Form& form);

#endif
