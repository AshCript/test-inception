/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 16:20:47 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/24 14:19:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMAN_B_HPP
# define HUMAN_B_HPP
# include <string>
# include "Weapon.hpp"

class HumanB
{
	private:
		std::string	_name;
		Weapon		*_weapon;

	public:
		HumanB(void);
		HumanB(std::string name);
		~HumanB(void);
		std::string	getName(void) const;
		HumanB		&setName(const std::string &name);
		Weapon		*getWeapon(void) const;
		HumanB		&setWeapon(Weapon &weapon);
		void		attack(void) const;
};

#endif