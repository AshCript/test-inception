/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 17:25:20 by as-rakot          #+#    #+#             */
/*   Updated: 2024/02/25 17:25:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

int	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	int		initial_size_dst;

	initial_size_dst = ft_strlen(dst);

	if(size == 0){
		return ft_strlen(src);
	}
	i = -1;
	while (src[++i] != '\0' && i < size - ft_strlen(src) - initial_size_dst + 1)
		dst[initial_size_dst + i] = src[i];
	//if (i >= size){
		dst[initial_size_dst + i] = '\0';
	//}
	if (ft_strlen(src) + size - initial_size_dst > 0)
	{
		return (initial_size_dst + ft_strlen(src));
	} else {
		return (ft_strlen(src) + size);
	}
}
