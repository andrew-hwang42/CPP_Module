/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:57:39 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 16:57:46 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BASE_HPP
# define BASE_HPP

#include <iostream>
#include <ctime>
#include <cstdlib>
#include <stdexcept>

class	Base
{
public:
	virtual ~Base();
};

Base*	generate(void);
void	identify(Base *p);
void	identify(Base &p);

#endif
