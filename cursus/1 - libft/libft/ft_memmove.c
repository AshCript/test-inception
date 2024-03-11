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
#include <stdlib.h>

/*
* Cette fonction permet de copier les n premiers caractères dans src 
* afin de les palcer dans dest.
*  - Si dest et src sont NULL, alors on retourne NULL 
*  - Si n est 0, on retourne dest 
*  - Si n différent de zéro et dest plus petit que src, alors 
*    on copie les n premiers caractères de src à partir du début de dest.
*  - Si n différent de zéro et dest supérieure ou égal à src, alors 
*    on copie les n premiers caractères de src à partir de la fin de dest.
*/
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (dest == NULL && src == NULL)
		return (dest);
	i = -1;
	if (n)
	{
		if (dest < src)
		{
			i = -1;
			while (++i < n)
				*((char *)dest + i) = *((char *)src + i);
		}
		else
		{
			i = n + 1;
			while (--i > 0)
				*((char *)dest + i - 1) = *((char *)src + i - 1);
		}
	}
	return (dest);
}
