/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 14:50:34 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/21 20:04:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP
# include <exception>

template <typename T>
int	easyfind(T &container, int i);

class NotFoundException: public std::exception
{
	private:

	public:
		char const	*what(void) const throw();
};

# include "easyfind.tpp"
#endif