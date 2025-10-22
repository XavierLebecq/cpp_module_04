/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:06 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/22 14:41:30 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "AAnimal.hpp"
#include "Brain.hpp"

class Cat : public AAnimal
{
	private:
		Brain *brain;
	public:
		Cat();
		Cat(const Cat& src);
		Cat& operator=(const Cat& rhs);
		~Cat();

		virtual std::string	getIdea(const size_t id) const;
		virtual void		setIdea(const std::string &new_ideas, const size_t id);
		virtual void		makeSound() const;
		std::string			getType() const;
};
