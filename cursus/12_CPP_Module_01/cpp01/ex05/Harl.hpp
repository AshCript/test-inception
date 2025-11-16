/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:06:31 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/16 18:12:12 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
# define HARL_HPP
# define DEBUG 0
# define INFO 1
# define WARNING 2
# define ERROR 3
# include <string>

/**
 * Introduction to "pointers to member functions".
 */
class	Harl {
	private:
		void (Harl::*harlFunction[4])(void);
	
		void	debug(void);
		void	info(void);
		void	warning(void);
		void	error(void);

	public:
		Harl(void);
		~Harl(void);
		void	complain(std::string level);
};

#endif