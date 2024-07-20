/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/20 17:06:17 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/20 18:00:27 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	//size_t	i;
	size_t	src_len;
	size_t	dst_len;
	size_t	total_len;
	size_t	idx;

	//i = -1;
	src_len = ft_strlen(src);
	dst_len = ft_strlen(dst);
	if (dst_len > size)
		total_len = src_len + size;
	else
		total_len = src_len + dst_len;
	idx = dst_len;
	if (size)
	{
		while (*src && idx < size - 1)
			*(dst + idx++) = *src++;
		*(dst + idx) = '\0';
	}
	if (dst_len > size)
		return (src_len + size);
	else
		return (src_len + dst_len);
	return (total_len);
}
