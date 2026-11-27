/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:10:40 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 16:14:31 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALAR_CONVERTER_HPP
# define SCALAR_CONVERTER_HPP

#include <string>
#include <cstdlib>
#include <iostream>

class ScalarConverter
{
	public:
		ScalarConverter(std::string str);
		ScalarConverter(const ScalarConverter& scalarconverter);
		ScalarConverter& operator=(const ScalarConverter& scalarconverter);
		~ScalarConverter();

		void convert(const std::string &str);

	private:
		ScalarConverter();
};

#endif
