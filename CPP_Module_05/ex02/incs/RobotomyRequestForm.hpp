/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:32:08 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 13:35:56 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMY_REQUEST_FORM_HPP
# define ROBOTOMY_REQUEST_FORM_HPP

#include <ctime>
#include <cstdlib>
#include "./Bureaucrat.hpp"
#include "./AForm.hpp"

class	Bureaucrat;

class	RobotomyRequestForm: public AForm
{
public:
	RobotomyRequestForm();
	RobotomyRequestForm(std::string target);
	RobotomyRequestForm(const RobotomyRequestForm& robotomyrequestform);
	RobotomyRequestForm& operator=(const RobotomyRequestForm& robotomyrequestform);
	~RobotomyRequestForm();

	std::string		getTarget(void) const;
	virtual void		execute(Bureaucrat const & executor) const;

private:
	std::string		_target;
};

#endif
