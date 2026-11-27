/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:02:27 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 14:03:00 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP

#include <iostream>
#include <string>
#include <stdexcept>
#include "./AForm.hpp"
#include "./ShrubberyCreationForm.hpp"
#include "./RobotomyRequestForm.hpp"
#include "./PresidentialPardonForm.hpp"

class	Intern
{
public:
	Intern();
	Intern(std::string form, std::string target);
	Intern(const Intern& intern);
	Intern& operator=(const Intern& intern);
	~Intern();

	class	NoTargetNameException: public std::exception
	{
	public:
		virtual const char*	what(void) const throw();
	};

	class	NotMatchFormNameException: public std::exception
	{
	public:
		virtual const char*	what(void) const throw();
	};

	std::string	getForm(void) const;
	std::string	getTarget(void) const;

	AForm*		makeForm(std::string form, std::string target);

private:
	std::string	_form;
	std::string	_target;
};

#endif
