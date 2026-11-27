/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:33:23 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 13:40:31 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef A_FORM_HPP
# define A_FORM_HPP

#include <iostream>
#include <string>
#include <stdexcept>
#include "./Bureaucrat.hpp"

# define BLACK			"\x1b[0m"
# define RED			"\x1b[31m"
# define YELLOW			"\x1b[33m"

class	Bureaucrat;

class	AForm
{
public:
	AForm();
	AForm(std::string name, const int grade_sign, const int grade_execute);
	AForm(const AForm& aform);
	AForm& operator=(const AForm& aform);
	virtual ~AForm();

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

	class	IsNotSignedException: public std::exception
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
	void			check_executable(const Bureaucrat& Bureaucrat) const;
	virtual void		execute(Bureaucrat const& executor) const = 0;

private:
	const std::string	_name;
	bool			_is_signed;
	const int		_grade_sign;
	const int		_grade_execute;

	std::string		_signed_str;

};

std::ostream&	operator<<(std::ostream& ostream, const AForm& aform);

#endif
