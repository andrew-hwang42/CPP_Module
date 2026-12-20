/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 14:19:50 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/20 14:51:23 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOIN_EXCHANGE_HPP
#define BITCOIN_EXCHANGE_HPP

#include <iostream>
#include <map>
#include <sstream>
#include <fstream>
#include <string>

class BitcoinExchange
{
public:
	BitcoinExchange(const std::string &filename);
	BitcoinExchange(const BitcoinExchange &bitcoinexchange);
	BitcoinExchange &operator=(const BitcoinExchange &bitcoinexchange);
	~BitcoinExchange();

	std::map<std::string,float> getMap() const;

	void loadDatabase(const std::string &filename);
	float getExchangeRate(const std::string &date) const;
	void processExchange(const std::string &date, float value);
	
private:
	BitcoinExchange();

	std::map<std::string, float> _btc_database;	
};

#endif
