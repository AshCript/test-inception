/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 17:25:20 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/08 16:14:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"
/*
int	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	int		initial_size_dst;
	size_t	applied_size;

	initial_size_dst = ft_strlen(dst);
	if (size == 0)
		return (ft_strlen(src));
	if (ft_strlen(dst) + ft_strlen(src) >= size)
		applied_size = size - 1;
	else
		applied_size = ft_strlen(dst) + ft_strlen(src);
	i = initial_size_dst - 1;
	if (i - initial_size_dst != '\0')
		while (src[++i - initial_size_dst] != '\0' && i < applied_size)
			dst[i] = src[i - initial_size_dst];
	dst[i] = '\0';
	if (initial_size_dst < (int)size)
		return (ft_strlen(src) + initial_size_dst);
	else
		return (applied_size + ft_strlen(src) + 1);
}
*/
int	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	if (!dst && !src)
		return (0);
	if (size == 0)
		return (ft_strlen(src));
	len = ft_strlen(dst) + ft_strlen(src);
	if (ft_strlen(dst) > size)
		len = size + ft_strlen(src);
	i = ft_strlen(dst);
	while (*src && i < size - 1)
		dst[i++] = *src++;
	dst[i] = '\0';
	return (len);
}

