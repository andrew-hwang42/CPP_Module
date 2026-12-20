/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 14:19:45 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/20 15:29:06 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange()
{
}

BitcoinExchange::BitcoinExchange(const std::string &filename)
{
	loadDatabase(filename);
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &bitcoinexchange)
{
	*this = bitcoinexchange;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &bitcoinexchange)
{
	if (this == &bitcoinexchange)
		return (*this);
	this->_btc_database = bitcoinexchange._btc_database;
	return (*this);
}

BitcoinExchange::~BitcoinExchange()
{
}

std::map<std::string, float>BitcoinExchange::getMap() const
{
	return(this->_btc_database);
}

void BitcoinExchange::loadDatabase(const std::string &filename)
{
	std::ifstream   file;

	std::string     line;
	std::string     date;
	std::string     str_value;
	float           value;
	
	file.open(filename.c_str());
	if(!file)
		throw std::runtime_error("Error: could not open file");

	// skip first line
	std::getline(file, line);
	while(std::getline(file, line))
	{
		size_t commaPos = line.find(',');
		if (commaPos == std::string::npos)
			return ;
		date = line.substr(0, commaPos);
		str_value = line.substr(commaPos + 1);

		// convert string to float
		std::istringstream iss (str_value);
		iss >> value;
		_btc_database[date] = value;
	}
}

float BitcoinExchange::getExchangeRate(const std::string &date) const
{
	if (_btc_database.empty())
		throw std::runtime_error("Error: database is empty");

	std::map<std::string, float>::const_iterator it = _btc_database.lower_bound(date);

	// check exact match
	if(it != _btc_database.end() && it->first == date)
		return (it->second);

	// check if date earlier than db data
	if (it == _btc_database.begin())
		throw std::runtime_error("Error: no earlier date in database.");

	// go previous date
	it--;
	return (it->second);
}

void BitcoinExchange::processExchange(const std::string &userDate, float userValue)
{
	std::cout << userDate << " => " << userValue << " = " << (userValue * getExchangeRate(userDate)) << std::endl;
}
