/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ParseInput.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 14:21:17 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/23 12:36:20 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/ParseInput.hpp"

ParseInput::ParseInput()
{	
}

ParseInput::ParseInput(char *filename, BitcoinExchange &btc)
{
	std::ifstream   file;
	std::string     line;

	file.open(filename);
	if(!file)
		throw std::runtime_error("Error: could not open user file");

	// skip first line
	int		empty = 0;
	std::getline(file, line);
	while(std::getline(file, line))
	{
		empty++;
		if(verifyLine(line) == false)
			continue ;
		// process exchange
		btc.processExchange(getDate(), getValue());
	}
	if (empty == 0)
		std::cout << "Error: file does not have any content" << std::endl;
}

ParseInput::ParseInput(const ParseInput& parseinput)
{
	*this = parseinput;
}

ParseInput& ParseInput::operator=(const ParseInput& parseinput)
{
	if (this == &parseinput)
		return (*this);
	this->_date = parseinput._date;
	this->_value = parseinput._value;
	return (*this);
}

ParseInput::~ParseInput()
{
}

const std::string	&ParseInput::getDate() const
{
	return(this->_date);
}

float ParseInput::getValue() const
{
	return(this->_value);
}

bool	ParseInput::isValidDate(const std::string &date)
{
	//format : YYYY-MM-DD (10 characters)
	if (date.size() != 10)
		return (false);

	// check for '-'
	if (date[4] != '-' || date[7] != '-')
		return (false);

	// check numbers	
	for (int i = 0; i < 10; i++)
	{
		if (i == 4 || i == 7)
			continue ;
		else
		{
			if (!isdigit(date[i]))
				return (false);
		}
	}

	// check range: year >= 2009, month 1-12, day
	int	y = atoi(date.substr(0, 4).c_str());
	int	m = atoi(date.substr(5, 2).c_str());
	int	d = atoi(date.substr(8, 2).c_str());
	if (y < 2009 || !(1 <= m && m <= 12))
		return (false);
	if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
	{
		if (!(1 <= d && d <= 31))
			return (false);
	}
	if (m == 4 || m == 6 || m == 9 || m == 11)
	{
		if (!(1 <= d && d <= 30))
			return (false);
	}
	if (m == 2)
	{
		if (y % 4 == 0)
		{
			if (!(1 <= d && d <= 29))
				return (false);
		}
		else
			if (!(1 <= d && d <= 28))
				return (false);
	}
	return (true);
}

bool	ParseInput::isValidValue(const std::string &valueStr, float &parsedValue)
{
	// check numbers	
	for (size_t i = 0; i < valueStr.length(); i++)
	{
		if (valueStr[0] == '-')
			continue ;
		if (!isdigit(valueStr[i]))
		{
			if (valueStr[i] != '.')
				return (false);
		}
	}

	float	tmp = 0.0f;

	std::istringstream iss(valueStr);
	iss >> tmp;

	// check if value is not positive
	if (tmp < 0.0f)
	{
		std::cerr << "Error: not a positive number." << std::endl;
		return (false);
	}

	// check if value is too large
	if (tmp > 1000.0f)
	{
		std::cerr << "Error: too large a number." << std::endl;
		return (false);
	}
	parsedValue = tmp;
	return (true);
}

bool	ParseInput::verifyLine(std::string &line)
{
	size_t      pos;
	float       parsedValue;
	std::string	date;
	std::string	value;

	// find the first occurrence of " | "
	pos = line.find(" | ");
	if (pos == std::string::npos)
	{
		std::cerr << "Error: bad input => " << line << std::endl;
		return (false);
	}
    
	// check for a second occurrence after the first one
	if (line.find(" | ", pos + 3) != std::string::npos)
	{
		std::cerr << "Error: bad input => " << line << std::endl;
		return (false);
	}

	date = line.substr(0, pos);
	value = line.substr(pos + 3);

	if (isValidDate(date) == false)
	{
		std::cerr << "Error: bad input => " << line << std::endl;
		return (false);
	}
	if (isValidValue(value, parsedValue) == false)
		return (false);

	this->_date = date;
	this->_value = parsedValue;
	return(true);
}
