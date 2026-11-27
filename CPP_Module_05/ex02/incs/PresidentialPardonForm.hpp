/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:32:06 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 13:35:52 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRESIDENTAL_PARDON_FORM_HPP
# define PRESIDENTAL_PARDON_FORM_HPP

#include "./Bureaucrat.hpp"
#include "./AForm.hpp"

class	Bureaucrat;

class	PresidentialPardonForm: public AForm
{
public:
	PresidentialPardonForm();
	PresidentialPardonForm(std::string target);
	PresidentialPardonForm(const PresidentialPardonForm& presidentialpardonform);
	PresidentialPardonForm& operator=(const PresidentialPardonForm& presidentialpardonform);
	~PresidentialPardonForm();

	std::string		getTarget(void) const;
	virtual void		execute(Bureaucrat const & executor) const;

private:
	std::string		_target;
};

#endif
