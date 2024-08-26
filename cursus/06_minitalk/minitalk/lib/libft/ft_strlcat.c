/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 17:25:20 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 13:01:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function concatenates the value of src into dst starting from the end */
/* of the dst string up to the first "size" characters of src.                */
/*  - If dst and src are both NULL, then 0 is returned.                       */
/*  - If size is 0, then the length of src is returned and no concatenation   */
/*    is performed.                                                           */
/*  - If the length of dest is greater than size, then concatenation is       */
/*    performed, and the sum of size and the length of src is returned.       */
/*  - If the length of dest is less than or equal to size, then concatenation */
/*    is performed, and the sum of the length of dst and the length of src    */
/*    is returned.                                                            */
/*                                                                            */
/*  PARAMETERS:                                                               */
/*   - *dst : Pointer to the first character of the string to concatenate     */
/*            with another string.                                            */
/*   - *src : Pointer to the first character of the string to be added to     */
/*            the end of the dst string.                                      */
/*   - size : Maximum number of elements to concatenate into dst.             */
/*                                                                            */
/*  VARIABLES:                                                                */
/*   - i   : Counter serving as an index for dst.                             */
/*   - len : Variable to store the length to return.                          */
/*                                                                            */
/*  RETURN VALUE: int                                                         */
/*   - It's the variable containing the length based on the starting          */
/*     conditions.                                                            */
/*                                                                            */
/* ************************************************************************** */
size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	if (dst == NULL && src == NULL)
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
