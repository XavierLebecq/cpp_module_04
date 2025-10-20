/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:06 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/20 16:09:21 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "Animal.hpp"

class Cat : public Animal
{
//	protected:
//		std::string type;
	public:
		Cat();
		Cat(const Cat& src);
		Cat& operator=(const Cat& rhs);
		~Cat();

		virtual void	makeSound() const;
		std::string		getType() const;
};
