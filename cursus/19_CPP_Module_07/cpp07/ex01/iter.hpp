/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 17:38:24 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/22 18:26:59 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP
# include <cstddef>

template <typename T>
void	iter(T *array, size_t const &length, void (*function)(T&))
{
	size_t	i(0);

	if (!array or length == 0)
		return ;
	while (i < length)
		function(*(array + i++));
}

#endif
