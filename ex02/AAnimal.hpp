/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:46:35 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/22 17:26:01 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <iostream>

class AAnimal
{
	protected:
		std::string type;
	public:
		AAnimal();
		AAnimal(const AAnimal& src);
		AAnimal& operator=(const AAnimal& rhs);
		virtual ~AAnimal();

		virtual std::string	getIdea(const size_t id) const = 0;
		virtual void		setIdea(const std::string &new_ideas, const size_t id) = 0;
		virtual void	makeSound() const = 0;
		std::string	getType() const;
};
