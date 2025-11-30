/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 15:40:37 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/30 14:41:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP
# include "AAnimal.hpp"
# include "Brain.hpp"

class	Cat : public AAnimal
{
	private:
		Brain	*brain;

	public:
		Cat(void);
		Cat(const Cat &other);
		Cat	&operator=(const Cat &other);
		virtual ~Cat(void);

		Brain	*getBrain(void) const;
		Cat	&setBrain(Brain *brain);

		void makeSound(void) const;
};

#endif