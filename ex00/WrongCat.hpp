/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:47:31 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/20 16:09:51 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{
//	protected :
//		std::string	type;
	public :
		WrongCat();
		WrongCat(const WrongCat &src);
		WrongCat& operator=(const WrongCat &rhs);
		~WrongCat();

		std::string	getType() const;
		virtual void	makeSound() const;
};
