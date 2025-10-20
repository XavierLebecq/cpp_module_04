/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:58 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/20 13:55:50 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	type = "Cat";
	std::cout << "Cat constructor called" << std::endl;	
}

Cat::Cat(const Cat& src)
{
	std::cout << " Cat Copy constructor called" << std::endl;
	type = src.type;
}

Cat& Cat::operator=(const Cat& rhs)
{
	if (this != &rhs)
	{
		std::cout << "Cat Constructor assign called" << std::endl;
		type = rhs.type
	}
	return (*this);
}

Cat::~Cat()
{
	std::cout << "Dog deleting Dog class" << std::endl;
}

virtual void	Cat::makeSound() const;
{
	std::cout << "Me ah ou, Me ah ou" << std::endl;
}

std::string	getType() const
{
	return (type);
}
