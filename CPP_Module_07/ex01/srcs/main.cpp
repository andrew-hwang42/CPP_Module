/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 04:12:56 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/12 04:17:54 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include "../incs/iter.hpp"

int	main(int argc, char **argv)
{
	(void)argv;
	if (argc != 1)
	{
		std::cout << "Argument error" << std::endl;
		return (1);
	}

	/* int array */
	int	int_array[5] = {1, 2, 3, 4, 5};
	iter(int_array, 5, print_array);
	std::cout << std::endl;

	/* double array */
	double	double_array[5] = {0.1, 0.2, 0.3, 0.4, 0.5};
	iter(double_array, 5, print_array);
	std::cout << std::endl;

	/* float array */
	float	float_array[5] = {0.1f, 0.2f, 0.3f, 0.4f, 0.5f};
	iter(float_array, 5, print_array);
	std::cout << std::endl;

	/* char array */
	char	char_array[5] = {'A', 'B', 'C', 'D', 'E'};
	iter(char_array, 5, print_array);
	std::cout << std::endl;

	/* string array */
	std::string	string_array[5] = {"aaaaA", "aaaaB", "aaaaC", "aaaaD", "aaaaE"};
	iter(string_array, 5, print_array);
	return (0);
}
