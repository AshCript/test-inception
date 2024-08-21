/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 15:13:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:54:33 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

/* ************************************************************************** */
/*                                                                            */
/* This function moves the first n elements in src to dest. Their types being */
/* undefined at the start.                                                    */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *dest : It's the pointer of undefined type that we'll use as the       */
/*             destination of the move.                                       */
/*   - *src  : It's a constant pointer of undefined type whose elements we'll */
/*             move.                                                          */
/*  VARIABLE :                                                                */
/*   - i : It serves both as the counter and the index of the number of moved */
/*         elements. It will increment until n - 1 if the address of dest is  */
/*         less thant that of src. Otherwise, it will decrement from n to 0.  */
/*         This facilitates moving src into dest at the correct index.        */
/*                                                                            */
/*  RETURN VALUE : void * (Pointer of undefined type)                         */
/*   - It's the destination pointer of the move (i.e., *dest).                */
/*   - If dest and src are NULL, we return NULL.                              */
/*   - If n is 0, we return dest.                                             */
/*   - If n is non-zero and dest address is less than src address, then we    */
/*     copy the first n characters from src starting from the beginning of    */
/*     dest.                                                                  */
/*  - Si n is non-zero and dest address is greaten than or equal to src       */
/*    address, then we copy the first n characters from src starting from the */
/*    n-th position of dest.                                                  */
/*                                                                            */
/* ************************************************************************** */
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (dest == NULL && src == NULL)
		return (NULL);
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
