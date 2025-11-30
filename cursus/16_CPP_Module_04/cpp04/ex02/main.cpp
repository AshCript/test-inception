/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 15:43:44 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/30 14:57:45 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int	main()
{
	unsigned int	n = 20;
	std::cout << "\n--- Animal Array Test ---\n" << std::endl;
	const AAnimal*	animal_array[n];
	const AAnimal*	j = new Dog();
	const AAnimal*	i = new Dog();
	unsigned int	index;

	index = 0;
	while (index < n)
	{
		if (index < n / 2)
			animal_array[index] = new Dog();
		else
			animal_array[index] = new Cat();
		index++;
	}
	delete	i;
	delete	j;
	index = 0;
	while (index < n)
	{
		delete (animal_array[index]);
		index++;
	}
	{
		std::cout << "\n--- Deep Copy DOG Test using COPY CONSTRUCTOR ---\n" << std::endl;
		Dog	dog1;
		(*(dog1.getBrain())).setIdea(0, "I want to play!");
		Dog	dog2(dog1);
		
		std::cout << "Dog1 Idea[0]: " << (*(dog1.getBrain())).getIdea(0) << std::endl;
		std::cout << "Dog2 Idea[0]: " << (*(dog2.getBrain())).getIdea(0) << std::endl;
		(*(dog2.getBrain())).setIdea(0, "I want to eat!");
		std::cout << "After modifying Dog2's idea:" << std::endl;
		std::cout << "Dog1 Idea[0]: " << (*(dog1.getBrain())).getIdea(0) << std::endl;
		std::cout << "Dog2 Idea[0]: " << (*(dog2.getBrain())).getIdea(0) << std::endl;

		std::cout << "\n--- Deep Copy DOG Test using COPY ASSIGNMENT OPERATOR ---\n" << std::endl;
		Dog	dog3 = dog2;

		std::cout << "Dog2 Idea[0]: " << (*(dog2.getBrain())).getIdea(0) << std::endl;
		std::cout << "Dog3 Idea[0]: " << (*(dog3.getBrain())).getIdea(0) << std::endl;
		(*(dog3.getBrain())).setIdea(0, "I want to sleep!");
		std::cout << "After modifying Dog3's idea:" << std::endl;
		std::cout << "Dog2 Idea[0]: " << (*(dog2.getBrain())).getIdea(0) << std::endl;
		std::cout << "Dog3 Idea[0]: " << (*(dog3.getBrain())).getIdea(0) << std::endl;
		
		std::cout << "\n--- Deep Copy CAT Test using COPY CONSTRUCTOR ---\n" << std::endl;
		Cat	*cat1 = new Cat();

		(*((*cat1).getBrain())).setIdea(0, "I want to sleep!");
		Cat	*cat2(new Cat(*cat1));
		
		std::cout << "Cat1 Idea[0]: " << (*((*cat1).getBrain())).getIdea(0) << std::endl;
		std::cout << "Cat2 Idea[0]: " << (*((*cat2).getBrain())).getIdea(0) << std::endl;
		(*((*cat2).getBrain())).setIdea(0, "I want to hunt!");
		std::cout << "After modifying Cat2's idea:" << std::endl;
		std::cout << "Cat1 Idea[0]: " << (*((*cat1).getBrain())).getIdea(0) << std::endl;
		std::cout << "Cat2 Idea[0]: " << (*((*cat2).getBrain())).getIdea(0) << std::endl;

		std::cout << "\n--- Deep Copy CAT Test using COPY ASSIGNMENT OPERATOR ---\n" << std::endl;
		Cat	*cat3 = new Cat(*cat2);
		
		std::cout << "Cat2 Idea[0]: " << (*((*cat2).getBrain())).getIdea(0) << std::endl;
		std::cout << "Cat3 Idea[0]: " << (*((*cat3).getBrain())).getIdea(0) << std::endl;
		(*((*cat3).getBrain())).setIdea(0, "I want to pee!");
		std::cout << "After modifying Cat3's idea:" << std::endl;
		std::cout << "Cat2 Idea[0]: " << (*((*cat2).getBrain())).getIdea(0) << std::endl;
		std::cout << "Cat3 Idea[0]: " << (*((*cat3).getBrain())).getIdea(0) << std::endl;
		delete	(cat1);
		delete	(cat2);
		delete	(cat3);
	}
	std::cout << "\n--- Abstract Class Test ---\n" << std::endl;
	std::cout << "Cannot instantiate an abstract class AAnimal like this : " << std::endl;
	std::cout << "AAnimal	*abstract_animal = new AAnimal();" << std::endl;
	return (0);
}