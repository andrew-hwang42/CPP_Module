/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahwang <ahwang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:25:06 by ahwang            #+#    #+#             */
/*   Updated: 2026/11/27 16:25:57 by ahwang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP

#include <inttypes.h>

typedef	struct s_data
{
	unsigned int	u1;
	unsigned int	u2;
	unsigned int	u3;
}	Data;

class	Serializer
{
public:
	Serializer();
	Serializer(const Serializer& serializer);
	Serializer& operator=(const Serializer& serializer);
	~Serializer();

	uintptr_t	serialize(Data* ptr);
	Data*		deserialize(uintptr_t raw);

};

#endif
