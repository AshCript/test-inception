/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/20 20:37:51 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/20 20:52:55 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!dest && !src)
		return (dest);
	if (dest < src)
	{
		i = -1;
		while (++i < n)
			*((char *)dest + i) = *((char *)(src + i));
	}
	else
		while (n--)
			*((char *)dest + n) = *((char *)src + n);
	return (dest);
}
