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
	size_t	applied_size;

	initial_size_dst = ft_strlen(dst);

	if (size == 0){
		return ft_strlen(src);
	}
	if (ft_strlen(dst) + ft_strlen(src) > size)
		applied_size = size;
	else
		applied_size = ft_strlen(dst) + ft_strlen(src);

	i = ft_strlen(dst) - 1;
	while (src[++i - ft_strlen(dst) + 1] != '\0' && i < applied_size - 1)
		dst[i] = src[i - ft_strlen(dst) + 1];
	//if (i >= size){
		dst[i] = '\0';
	//}
	if (initial_size_dst + ft_strlen(src) >= applied_size)
	{
		return (ft_strlen(src) + applied_size);
	} else {
		return (initial_size_dst - 1 + ft_strlen(src));
	}
}
