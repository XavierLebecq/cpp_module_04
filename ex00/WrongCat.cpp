/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:31 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/20 15:55:01 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat()
{
	type = "WrongCat";
	std::cout << "WrongCat constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat& src) : WrongAnimal(src)
{
	std::cout << "WrongCat Copy constructor called" << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& rhs)
{
	if (this != &rhs)
	{
		std::cout << "WrongCat Constructor assign called" << std::endl;
		type = rhs.type;
	}
	return (*this);
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat deleting WrongCat class" << std::endl;
}

void	WrongCat::makeSound() const
{
	std::cout << "Miouf Miouf" << std::endl;
}

std::string	WrongCat::getType() const
{
	return (type);
}
