/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:41:05 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/22 17:18:49 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int	main(void)
{
	const size_t max = 10;
	size_t i = 0;
	std::string	test;

	test = "Cette exercice est bizarre";
	if (max % 2 == 1)
		return (1);

	AAnimal *array[max];

	while (i < max)
	{
		if (i % 2)
			array[i] = new Dog();
		else
			array[i] = new Cat();
		i++;
	}
	
	array[0]->setIdea(test, 1);
	Cat *copy = new Cat(*(Cat *)array[0]);

	std::cout << std::endl << "Before Edit" << std::endl;
	std::cout << "Original: " << array[0]->getIdea(1) << std::endl;
	std::cout << "Copy:     " << copy->getIdea(1) << std::endl;

	array[0]->setIdea("Miaou", 1);

	std::cout << std::endl << "After Edit" << std::endl;
	std::cout << "Original: " << array[0]->getIdea(1) << std::endl;
	std::cout << "Copy:     " << copy->getIdea(1) << std::endl << std::endl;

	i = 0;
	while (i < max)
	{
		delete array[i];
		i++;
	}
	delete copy;
}
