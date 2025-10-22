/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:58 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/22 15:00:37 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	std::cout << "Cat constructor called" << std::endl;	
	brain = new Brain();
	type = "Cat";
}

Cat::Cat(const Cat& src) : AAnimal(src)
{
	std::cout << "Cat Copy constructor called" << std::endl;
	brain = new Brain(*src.brain);
}

Cat& Cat::operator=(const Cat& rhs)
{
	if (this != &rhs)
	{
		std::cout << "Cat Constructor assign called" << std::endl;
		type = rhs.type;
		delete brain;
		brain = new Brain(*rhs.brain);
	}
	return (*this);
}

Cat::~Cat()
{
	delete brain;
	std::cout << "Cat deleting Cat class" << std::endl;
}

std::string	Cat::getIdea(const size_t id) const
{
	return (brain->getIdea(id));
}

void	Cat::setIdea(const std::string &new_ideas, const size_t id)
{
		brain->setIdea(new_ideas, id);
}

void	Cat::makeSound() const
{
	std::cout << "Me ah ou, Me ah ou" << std::endl;
}

std::string	Cat::getType() const
{
	return (type);
}
