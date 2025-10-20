/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:46:58 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/20 16:09:36 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "Animal.hpp"

class Dog : public Animal
{
//	protected:
//		std::string type;
	public:
		Dog();
		Dog(const Dog& src);
		Dog& operator=(const Dog& rhs);
		~Dog();

		virtual void	makeSound() const;
		std::string		getType() const;
};
