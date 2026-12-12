/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 05:59:23 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/12 05:59:41 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASY_FIND_HPP
# define EASY_FIND_HPP

#include <stdexcept>
#include <algorithm>

class	NoOccurrenceIsFoundException: public std::exception
{
public:
	virtual const char*	what(void) const throw()
	{
		return ("No occurrence is found");
	}
};

template <typename T>
typename T::iterator	easyfind(T& container, int value)
{
	typename T::iterator	res = std::find(container.begin(), container.end(), value);
	if (res == container.end())
		throw (NoOccurrenceIsFoundException());
	return (res);
}

#endif
