/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 12:55:03 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/30 14:41:22 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP
# include "AAnimal.hpp"
# include "Brain.hpp"

class	Dog : public AAnimal
{
	private:
		Brain	*brain;

	public:
		Dog(void);
		Dog(const Dog &other);
		Dog	&operator=(const Dog &other);
		virtual ~Dog(void);

		Brain	*getBrain(void) const;
		Dog	&setBrain(Brain *brain);

		void makeSound(void) const;
};

#endif