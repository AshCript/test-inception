/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/20 22:53:41 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/20 23:42:07 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	src_len;
	size_t	dst_len;
	size_t	total_len;
	size_t	i;

	src_len = ft_strlen(src);
	dst_len = ft_strlen(dst);
	if (dst_len < size)
		total_len = src_len + dst_len;
	else
		total_len = src_len + size;
	i = dst_len;
	if (!size)
		return (total_len);
	while (*src && i < size - 1)
		*(dst + i++) = *src++;
	*(dst + i) = '\0';
	return (total_len);
}
