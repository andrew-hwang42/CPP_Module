/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:10:23 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 16:23:09 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/ScalarConverter.hpp"

ScalarConverter::ScalarConverter(std::string str)
{
	(void)str;
}

ScalarConverter::ScalarConverter(const ScalarConverter& scalarconverter)
{
	*this = scalarconverter;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& scalarconverter)
{
	if (this == &scalarconverter)
		return (*this);
	return (*this);
}

ScalarConverter::~ScalarConverter()
{
}

int	check_if_char(const std::string &str)
{
	if (str.length() == 1 && !std::isdigit(str[0]))
		return (1);
	else
		return (0);
}

void	convert_to_char(const std::string &str, double value)
{
	std::cout << "char: ";
	if (check_if_char(str))
		std::cout << "'" << str[0] << "'";
	/* printable: output is char */
	else if (32 <= value && value <= 126)
		std::cout << "'" << static_cast<char>(value) << "'";
	/* non-printable */
	else if (0 <= value && value <= 31)
		std::cout << "Non displayable";
	else
		std::cout << "Impossible";
	std::cout << std::endl;
}

void	convert_to_int(const std::string &str, double value)
{
	std::cout << "int: ";
	if (check_if_char(str) == true)
		std::cout << static_cast<int>(str[0]);
	else if (-2147483648 <= value && value <= 2147483647)
		std::cout << static_cast<int>(value);
	else
		std::cout << "Impossible";
	std::cout << std::endl;
}

void	convert_to_float(const std::string &str, double value)
{
	std::cout << "float: ";
	if (check_if_char(str) == true)
		std::cout << static_cast<float>(str[0]);
	else
		std::cout << static_cast<float>(value);
	if (static_cast<float>(value) - static_cast<int>(value) == 0)
		std::cout << ".0";
	std::cout << "f" << std::endl;
}

void	convert_to_double(const std::string &str, double value)
{
	std::cout << "double: ";
	if (check_if_char(str))
		std::cout << static_cast<double>(str[0]);
	else
		std::cout << value;
	if (static_cast<float>(value) - static_cast<int>(value) == 0)
		std::cout << ".0";
	std::cout << std::endl;
}

void	ScalarConverter::convert(const std::string &str)
{
	/* convert string to double */
	double value = std::atof(str.c_str());

	convert_to_char(str, value);
	convert_to_int(str, value);
	convert_to_float(str, value);
	convert_to_double(str, value);
}
