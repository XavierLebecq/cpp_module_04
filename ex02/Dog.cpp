/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:50 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/22 15:01:26 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	std::cout << "Dog constructor called" << std::endl;
	brain = new Brain();
	type = "Dog";
}

Dog::Dog(const Dog& src) : AAnimal(src)
{
	std::cout << "Dog Copy constructor called" << std::endl;
	brain = new Brain(*src.brain);
}

Dog& Dog::operator=(const Dog& rhs)
{
	if (this != &rhs)
	{
		std::cout << "Dog Constructor assign called" << std::endl;
		type = rhs.type;
		delete brain;
		brain = new Brain(*rhs.brain);
	}
	return (*this);
}

std::string	Dog::getIdea(const size_t id) const
{
	return (brain->getIdea(id));
}

void	Dog::setIdea(const std::string &new_ideas, const size_t id)
{
		brain->setIdea(new_ideas, id);
}

Dog::~Dog()
{
	delete brain;
	std::cout << "Dog deleting Dog class" << std::endl;
}

void	Dog::makeSound() const
{
	std::cout << "Ou a ouf, Ou a ouf" << std::endl;
}

std::string	Dog::getType() const
{
	return (type);
}
