/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:58 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/20 15:51:08 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	type = "Cat";
	std::cout << "Cat constructor called" << std::endl;	
}

Cat::Cat(const Cat& src) : Animal(src)
{
	std::cout << "Cat Copy constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& rhs)
{
	if (this != &rhs)
	{
		std::cout << "Cat Constructor assign called" << std::endl;
		type = rhs.type;
	}
	return (*this);
}

Cat::~Cat()
{
	std::cout << "Dog deleting Dog class" << std::endl;
}

void	Cat::makeSound() const
{
	std::cout << "Me ah ou, Me ah ou" << std::endl;
}

std::string	Cat::getType() const
{
	return (type);
}
