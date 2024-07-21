/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/21 13:53:09 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/21 13:57:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!src && !dest)
		return (dest);
	i = -1;
	if (dest < src)
		while (++i < n)
			*((char *)dest + i) = *((char *)src + i);
	else
		while (++i < n)
			*((char *)dest + n - i - 1) = *((char *)src + n - i - 1);
	return (dest);
}
