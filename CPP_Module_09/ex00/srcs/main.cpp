/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 14:24:31 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/20 14:59:31 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include "ParseInput.hpp"

int main(int argc, char **argv)
{
	(void)argv;
	if(argc != 2)
	{
		std::cerr << "Error: could not open file." << std::endl;
		return(0);
	}

	try
	{
		BitcoinExchange btc("./data.csv");
		ParseInput parse(argv[1], btc);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
	return (0);
}
