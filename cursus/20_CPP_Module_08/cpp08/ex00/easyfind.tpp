/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 14:52:25 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/29 14:37:29 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <algorithm>

template <typename T>
int	easyfind(T &container, int i)
{
	typename T::const_iterator	it = std::find(container.begin(), container.end(), i);
	if (it == container.end())
		throw NotFoundException();
	return (*it);
}

char const	*NotFoundException::what(void) const throw()
{
	return ("\033[31mEXCEPTION : Element not found in container.\033[0m");
}