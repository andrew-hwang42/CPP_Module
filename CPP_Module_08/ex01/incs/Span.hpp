/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:11:54 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/12 06:35:14 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>
#include <stdexcept>

class	Span
{
public:
	Span(unsigned int size);
	Span(const Span& span);
	Span& operator=(const Span& span);
	~Span();

	class	SpanIsFullException: public std::exception
	{
	public:
		virtual const char*	what(void) const throw();
	};
	
	class	SpanIsEmptyException: public std::exception
	{
	public:
		virtual const char*	what(void) const throw();
	};

	class	SpanHasOneElementException: public std::exception
	{
		virtual const char*	what(void) const throw();
	};

	unsigned int		get_size(void) const;
	std::vector<int>	get_vector(void) const;
	
	void			addNumber(int num);
	unsigned int		shortestSpan(void);
	unsigned int		longestSpan(void);

	void			print(void);
	
private:
	unsigned int		_size;
	std::vector<int>	_vector;
};

#endif
