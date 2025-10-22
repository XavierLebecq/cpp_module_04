/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 17:15:37 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/22 13:13:07 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <iostream>

class Brain
{
	private:
		std::string	ideas[100];
	public:
		Brain();
		Brain(const Brain &src);
		Brain&	operator=(const Brain &rhs);
		~Brain();
		std::string	getIdea(const size_t id) const;
		void		setIdea(const std::string &new_ideas, const size_t id);
};
