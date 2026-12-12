/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 04:01:02 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/12 04:16:25 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "../incs/whatever.hpp"

int	main(int argc, char **argv)
{
	(void)argv;
	if (argc != 1)
	{
		std::cout << "Argument error" << std::endl;
		return (1);
	}

	/* int */
	int	a = 1;
	int	b = 2;
	std::cout  << "a = " << a << ", b = " << b << std::endl;
	swap( a, b );
	std::cout <<  "[ swap ] "<< "a = " << a << ", b = " << b << std::endl;
	std::cout << "min = " << min( a, b ) << ", max = " << max( a, b ) << std::endl;
	std::cout << std::endl;

	/* double */
	double	c = 0.1;
	double	d = 0.2;
	std::cout  << "c = " << c << ", d = " << d << std::endl;
	swap( c, d );
	std::cout <<  "[ swap ] " << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min = " << min( c, d ) << ", max = " << max( c, d ) << std::endl;
	std::cout << std::endl;

	/* float */
	float	e = 0.1f;
	float	f = 0.2f;
	std::cout  << "e = " << e << ", f = " << f << std::endl;
	swap( e, f );
	std::cout <<  "[ swap ] " << "e = " << e << ", f = " << f << std::endl;
	std::cout << "min = " << min( e, f ) << ", max = " << max( e, f ) << std::endl;
	std::cout << std::endl;

	/* char */
	char	g = 'A';
	char	h = 'B';
	std::cout  << "g = " << g << ", h = " << h << std::endl;
	swap( g, h );
	std::cout <<  "[ swap ] " << "g = " << g << ", h = " << h << std::endl;
	std::cout << "min = " << min( g, h ) << ", max = " << max( g, h ) << std::endl;
	std::cout << std::endl;

	/* string */
	std::string	i = "aaaaA";
	std::string	j = "aaaaB";
	std::cout << "i = " << i << ", j = " << j << std::endl;
	swap( i, j );
	std::cout <<  "[ swap ] " << "i = " << i << ", j = " << j << std::endl;
	std::cout << "min = " << min( i, j ) << ", max = " << max( i, j ) << std::endl;
}
