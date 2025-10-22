/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:46:58 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/22 15:01:44 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "AAnimal.hpp"
#include "Brain.hpp"

class Dog : public AAnimal
{
	private :
		Brain* brain;
	public:
		Dog();
		Dog(const Dog& src);
		Dog& operator=(const Dog& rhs);
		~Dog();

		virtual std::string	getIdea(const size_t id) const;
		virtual void		setIdea(const std::string &new_ideas, const size_t id);
		virtual void		makeSound() const;
		std::string			getType() const;
};
