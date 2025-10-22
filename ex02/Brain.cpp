/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 17:15:56 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/22 13:19:19 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain constructor called" << std::endl;
}

Brain::Brain(const Brain &src)
{
	int	i;

	i = 0;
	while (i < 100)
	{
		ideas[i] = src.ideas[i];
		i++;
	}
}

Brain&	Brain::operator=(const Brain &rhs)
{
	int	i;

	i = 0;
	if (this != &rhs)
	{
		
		while (i < 100)
		{
			ideas[i] = rhs.ideas[i];
			i++;
		}
		std::cout << "Brain constructor assign called" << std::endl;
	}
	return (*this);
}
Brain::~Brain()
{
	std::cout << "Brain deleting Brain class" << std::endl;
}

std::string	Brain::getIdea(const size_t id) const
{
	if (id >= 100)
		return ("");
	return (ideas[id]);
}

void	Brain::setIdea(const std::string &new_ideas, const size_t id)
{
	if (id >= 100)
		return ;
	ideas[id] = new_ideas;
}
