/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 12:31:36 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/30 01:28:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
# define AANIMAL_HPP
# include <string>

class	AAnimal
{
	protected:
		std::string	type;
	
	public:
		AAnimal(void);
		AAnimal(const AAnimal &other);
		AAnimal	&operator=(const AAnimal &other);
		virtual ~AAnimal(void);

		std::string	getType(void) const;
		AAnimal	&setType(std::string type);

		virtual void	makeSound(void) const = 0;
};

#endif