/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:46:35 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/26 18:30:11 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <iostream>

class Animal
{
	protected:
		std::string type;
	public:
		Animal();
		Animal(const Animal& src);
		Animal& operator=(const Animal& rhs);
		virtual ~Animal();

		virtual std::string	getIdea(const size_t id) const;
		virtual void		setIdea(const std::string &new_ideas,
		const size_t id);
		virtual void	makeSound() const;
		std::string	getType() const;
};
