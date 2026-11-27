/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:32:50 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 13:35:34 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/ShrubberyCreationForm.hpp"

ShruberryCreationForm::ShruberryCreationForm()
			: AForm("ShruberryCreationForm", 145, 137), _target("")
{
}

ShruberryCreationForm::ShruberryCreationForm(std::string target)
			: AForm("ShruberryCreationForm", 145, 137), _target(target)
{
}

ShruberryCreationForm::ShruberryCreationForm(const ShruberryCreationForm& shruberrycreationform)
			: AForm(shruberrycreationform)
{
	*this = shruberrycreationform;
}

ShruberryCreationForm& ShruberryCreationForm::operator=(const ShruberryCreationForm& shruberrycreationform)
{
	if (this == &shruberrycreationform)
		return (*this);
	AForm::operator=(shruberrycreationform);
	this->_target = shruberrycreationform.getTarget();
	return (*this);
}

ShruberryCreationForm::~ShruberryCreationForm()
{
}

std::string	ShruberryCreationForm::getTarget(void) const
{
	return (_target);
}

void	ShruberryCreationForm::execute(Bureaucrat const& executor) const
{
	check_executable(executor);

	std::string	file_name = getTarget() + "_shrubbery";
	std::ofstream	f_write;

	f_write.open(file_name.c_str(), std::ios::out);
	if (f_write.fail())
	{
		std::cout << "Error: file open error" << std::endl
			<< "Something is wrong with making " << file_name << std::endl;
		return ;
	}
	std::cout << CYAN << "Drawing a ascii tree... " << BLACK;

	f_write << "          &&& &&  & &&" << std::endl;
	f_write << "      && &\\/&\\|& ()|/ @, &&" << std::endl;
	f_write << "      &\\/(/&/&||/& /_/)_&/_&" << std::endl;
	f_write << "   &() &\\/&|()|/&\\/ '%\" & ()" << std::endl;
	f_write << "  &_\\_&&_\\ |& |&&/&__%_/_& &&" << std::endl;
	f_write << "&&   && & &| &| /& & % ()& /&&" << std::endl;
	f_write << " ()&_---()&\\&\\|&&-&&--%---()~" << std::endl;
	f_write << "     &&     \\|||" << std::endl;
	f_write << "             |||" << std::endl;
	f_write << "             |||" << std::endl;
	f_write << "             |||" << std::endl;
	f_write << "       , -=-~  .-^- _" << std::endl;

	std::cout << CYAN
		<< getTarget() << "_shrubbery has been created!" << BLACK << std::endl;
	f_write.close();
}
