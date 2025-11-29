/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 15:43:44 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/29 18:37:11 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int	main()
{
	int				n = 3;
	const Animal*	animal_array[n];
	const Animal*	j = new Dog();
	const Animal*	i = new Cat();
	int				index;

	index = 0;
	while (index < n)
	{
		if (index < n / 2)
			animal_array[index] = new Dog();
		else
			animal_array[index] = new Cat();
		index++;
	}
	std::cout << "ETOETO" << std::endl;
	animal_array[0] = animal_array[2];
	
	delete	i;
	delete	j;
	index = 0;
	while (index < n)
	{
		std::cout << index << std::endl;
		delete animal_array[index];
		index++;
	}
}