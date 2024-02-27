/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 15:13:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/02/25 16:41:14 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;
	int		str_src[100];
	char	*str_dest;

	i = -1;
	str_dest = dest;
	if (n)
	{
		while (++i < n)
			*(str_src + i) = *((int *)(src + i));
		i = -1;
		while (++i < n)
			str_dest[i] = *((char *)(str_src + i));
	}
	return (dest);
}
