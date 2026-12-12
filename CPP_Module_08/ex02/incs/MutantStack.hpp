/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:43:12 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/12 06:43:47 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANT_STACK_HPP
# define MUTANT_STACK_HPP

#include <stack>

template <typename T>
class	MutantStack: public std::stack<T>
{
public:
	MutantStack() {}
	MutantStack(const MutantStack& mutantstack)
	{
		*this = mutantstack;
	}
	MutantStack& operator=(const MutantStack& mutantstack)
	{
		if (this == &mutantstack)
			return (*this);
		std::stack<T>::operator=(mutantstack);
		return (*this);
	}
	~MutantStack() {}

	typedef typename std::stack<T>::container_type::iterator	iterator;
	iterator	begin()
	{
		return (std::stack<T>::c.begin());
	}
	iterator	end()
	{
		return (std::stack<T>::c.end());
	}

};

#endif
