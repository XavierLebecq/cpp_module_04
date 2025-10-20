/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:41 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/20 13:55:27 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	std::cout << "Animal constructor called" << std::endl;
	type = "Animal";
}

Animal::Animal(const Animal& src)
{
	std::cout << "Animal Copy constructor called" << std::endl;
	type = src.type;
}

Animal& Animal::operator=(const Animal& rhs)
{
	if (this != &rhs)
	{
		std::cout << "Animal Constructor assign called" << std::endl;
		type = rhs.type;
	}
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Animal deleting Animal class" << std::endl;
}

void	Animal::makeSound() const
{
	std::cout << "bonjour" << std::endl;
}

std::string	Animal::getType() const
{
	return (type);
}
