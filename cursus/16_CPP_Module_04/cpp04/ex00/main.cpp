/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 15:43:44 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/30 12:00:14 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int	main()
{
	std::cout << "\n--- TEST ANIMAL DOG CAT ---\n" << std::endl;
	const Animal*	meta = new Animal();
	const Animal*	j = new Dog();
	const Animal*	i = new Cat();

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound();
	j->makeSound();
	meta->makeSound();
	delete (meta);
	delete (j);
	delete (i);

	std::cout << "\n--- TEST WRONG_ANIMAL WRONG_CAT ---\n" << std::endl;
	const WrongAnimal*	wrong_animal = new WrongAnimal();
	const WrongAnimal*	wrong_cat = new WrongCat();

	std::cout << (*wrong_cat).getType() << " " << std::endl;
	(*wrong_animal).makeSound();
	(*wrong_cat).makeSound();
	delete (wrong_animal);
	delete (wrong_cat);
}