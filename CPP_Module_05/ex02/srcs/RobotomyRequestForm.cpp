/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:32:36 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 13:36:52 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm()
			: AForm("RobotomyRequestForm", 72, 45), _target("")
{
}

RobotomyRequestForm::RobotomyRequestForm(std::string target)
			: AForm("RobotomyRequestForm", 72, 45), _target(target)
{
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& robotomyrequestform)
			: AForm(robotomyrequestform)
{
	*this = robotomyrequestform;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& robotomyrequestform)
{
	if (this == &robotomyrequestform)
		return (*this);
	AForm::operator=(robotomyrequestform);
	this->_target = robotomyrequestform.getTarget();
	return (*this);	
}

RobotomyRequestForm::~RobotomyRequestForm()
{
}

std::string	RobotomyRequestForm::getTarget(void) const
{
	return (_target);
}

void	RobotomyRequestForm::execute(Bureaucrat const& executor) const
{
	check_executable(executor);
	std::cout << "<noise drill sound>" << std::endl;

	int	random;
	/* initialize random seed and generate 0 or 1 randomly: probability 50% */
	srand(time(NULL));
 	random = rand() % 2;
	
	if (random == 0)
	{
		std::cout << CYAN << getTarget()
			<< " has been successfully robotomized" << BLACK << std::endl;
	}
	else
	{
		std::cout << RED << "robotomy failed on "
			<< getTarget() << BLACK << std::endl;
	}
}
