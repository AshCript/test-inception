/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 17:38:24 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/23 00:35:05 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP
# include <cstddef>
# include <iostream>

template <typename T, size_t S>
void	iter(T (&array)[S], size_t const &length, void (*function)(T&))
{
	size_t	i(0);
	size_t	until_index(0);

	if (length == 0 or !function)
	{
		std::cerr << "Error: Invalid array size or function pointer." << std::endl;
		return ;
	}
	if (sizeof(array) / sizeof(*array) < length)
		until_index = (sizeof(array) / sizeof(*array)) - 1;
	else
		until_index = length - 1;
	while (i <= until_index)
		function(*(array + i++));
}

#endif
