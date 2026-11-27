/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:10:53 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 16:21:04 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/ScalarConverter.hpp"

int	main(int argc, char **argv)
{
	/* error check: argument */
	if (argc != 2)
	{
		std::cout << "Argument error" << std::endl;
		return (1);
	}

	ScalarConverter	s(argv[1]);
	s.convert(argv[1]);
	return (0);
}
