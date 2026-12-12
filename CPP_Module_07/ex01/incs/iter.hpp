/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 04:13:01 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/12 04:17:42 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP

#include <cstdlib>
#include <iostream>

template <typename T>
void	print_array(T const &element)
{
	std::cout << element << std::endl;
}

template <typename T>
void	iter(T *array, std::size_t len, void (*f)(T const &))
{
	for (std::size_t i = 0; i < len; i++)
		f(array[i]);
}

#endif
