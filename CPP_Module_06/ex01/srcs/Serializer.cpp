/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:25:12 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 16:25:49 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incs/Serializer.hpp"

Serializer::Serializer()
{
}

Serializer::Serializer(const Serializer& serializer)
{
	*this = serializer;
}

Serializer& Serializer::operator=(const Serializer& serializer)
{
	if (this == &serializer)
		return (*this);
	return (*this);
}

Serializer::~Serializer()
{
}

uintptr_t	Serializer::serialize(Data* ptr)
{
	uintptr_t	res;

	res = reinterpret_cast<uintptr_t>(ptr);
	return (res);
}

Data*	Serializer::deserialize(uintptr_t raw)
{
	Data*	res;

	res = reinterpret_cast<Data *>(raw);
	return (res);
}
