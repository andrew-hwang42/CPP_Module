/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:32:11 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 13:35:40 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBERRY_CREATION_FORM_HPP
# define SHRUBERRY_CREATION_FORM_HPP

#include <fstream>
#include "./Bureaucrat.hpp"
#include "./AForm.hpp"

class	Bureaucrat;

class	ShruberryCreationForm: public AForm
{
public:
	ShruberryCreationForm();
	ShruberryCreationForm(std::string target);
	ShruberryCreationForm(const ShruberryCreationForm &shruberrycreationform);
	ShruberryCreationForm& operator=(const ShruberryCreationForm &shruberrycreationform);
	~ShruberryCreationForm();

	std::string		getTarget(void) const;
	virtual void		execute(Bureaucrat const& executor) const;

private:
	std::string		_target;
};

#endif
