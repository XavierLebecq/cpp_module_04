/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:41 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/22 17:27:04 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"

AAnimal::AAnimal()
{
	std::cout << "AAnimal constructor called" << std::endl;
	type = "AAnimal";
}

AAnimal::AAnimal(const AAnimal& src)
{
	std::cout << "AAnimal Copy constructor called" << std::endl;
	type = src.type;
}

AAnimal& AAnimal::operator=(const AAnimal& rhs)
{
	if (this != &rhs)
	{
		std::cout << "AAnimal Constructor assign called" << std::endl;
		type = rhs.type;
	}
	return (*this);
}

AAnimal::~AAnimal()
{
	std::cout << "AAnimal deleting AAnimal class" << std::endl;
}

std::string	AAnimal::getType() const
{
	return (type);
}
