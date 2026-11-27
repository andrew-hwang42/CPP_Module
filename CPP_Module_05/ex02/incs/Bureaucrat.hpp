/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 11:54:44 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 13:29:41 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <iostream>
#include <string>
#include <stdexcept>
#include "./AForm.hpp"

# define BLACK			"\x1b[0m"
# define RED			"\x1b[31m"
# define CYAN			"\x1b[36m"

class	AForm;

class	Bureaucrat
{
public:
	Bureaucrat();
	Bureaucrat(std::string name, int grade);
	Bureaucrat(const Bureaucrat& bureaucrat);
	Bureaucrat& operator=(const Bureaucrat& bureaucrat);
	~Bureaucrat();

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

	std::string		getName(void) const;
	int			getGrade(void) const;

	void			IncreaseGrade(void);
	void			DecreaseGrade(void);

	void			signForm(AForm& aform) const;
	void			executeForm(AForm const & aform);

private:
	const std::string	_name;
	int			_grade;
};

std::ostream&	operator<<(std::ostream& ostream, const Bureaucrat& bureaucrat);

#endif
