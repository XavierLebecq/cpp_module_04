/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:50 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/20 13:59:34 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	type = "Dog";
	std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(const Dog& src) : Animal(src)
{
	std::cout << "Dog Copy constructor called" << std::endl;
	type = src.type;
}

Dog& Dog::operator=(const Dog& rhs)
{
	if (this != &rhs)
	{
		std::cout << "Dog Constructor assign called" << std::endl;
		type = rhs.type;
	}
	return (*this);
}

Dog::~Dog()
{
	std::cout << "Dog deleting Dog class" << std::endl;
}

virtual void	Dog::makeSound() const;
{
	std::cout << "Ou a ouf, Ou a ouf" << std::endl;
}

std::string	Dog::getType() const
{
	return (type);
}
