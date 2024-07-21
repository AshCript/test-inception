/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/21 14:27:26 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/21 14:33:11 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	src_len;
	size_t	dst_len;
	size_t	ret_len;
	size_t	index;

	src_len = ft_strlen(src);
	dst_len = ft_strlen(dst);
	if (dst_len < size)
		ret_len = src_len + dst_len;
	else
		ret_len = src_len + size;
	if (!size)
		return (ret_len);
	index = dst_len;
	while (*src && index < size - 1)
		*(dst + index++) = *src++;
	*(dst + index) = '\0';
	return (ret_len);
}
