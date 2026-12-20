/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ParseInput.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 14:21:06 by ahwang            #+#    #+#             */
/*   Updated: 2026/12/20 14:48:21 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSE_INPUT_HPP
#define PARSE_INPUT_HPP

#include "BitcoinExchange.hpp"

#include <iostream>
#include <sstream>
#include <cstdlib>
#include <cctype>
#include <limits>

class ParseInput
{
public:
	ParseInput(char *filename, BitcoinExchange &btc);
	~ParseInput();

	const std::string &getDate() const;
	float getValue() const;

	bool isValidDate(const std::string &date);
	bool isValidValue(const std::string &valueStr, float &parsedValue);
	bool verifyLine(std::string &line);

private:
	ParseInput();
	ParseInput(const ParseInput &other);
	ParseInput &operator=(const ParseInput &other);

	std::string	_date;
	float		_value;
};

#endif
