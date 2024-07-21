/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/20 15:12:16 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/20 16:15:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!n || (!dest && !src))
		return (dest);
	if (dest < src)
	{
		i = -1;
		while (++i < n)
			*((char *)dest + i) = *((char *)src + i);
	}
	else
	{
		i = n;
		while (i--)
			*((char *)dest + i) = *((char *)src + i);
	}
	return (dest);
}
