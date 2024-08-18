/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/02 16:40:17 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:53:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/* ************************************************************************** */
/*                                                                            */
/* This function compares two pointers of undefined types up to index n - 1   */
/* at maximum. It's a bit like ft_strncmp but here, the types of the pointers */
/* are undefined whereas in ft_strncmp, we know that the pointers are of type */
/* char *.                                                                    */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *s1 : It's the first pointer of undefined type that we'll compare with */
/*           the second pointer.                                              */
/*   - *s2 : It's the second pointer of undefined type that we'll compare     */
/*           with the first pointer.                                          */
/*   -   n : It's the maximum number of elements to compare.                  */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *str1 : Pointer of type unsigned char to cast s1 and perform the       */
/*             comparison.                                                    */
/*   - *str2 : Pointer of type unsigned char to cast s2 and perform the       */
/*             comparison.                                                    */
/*   Note : We used unsigned char because it represents a value betweem       */
/*          [0 and 255], i.e., 2^8 - 1. Also, size_t is a positive type.      */
/*                                                                            */
/*  RETURN VALUE : int                                                        */
/*   - It's the numeric difference (in decimal) between the current element   */
/*     pointed to by s1 and the current element pointed to by s2. If there's  */
/*     no difference or if n is equal to 0, then we return 0.                 */
/*                                                                            */
/* ************************************************************************** */
int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*str1;
	unsigned char	*str2;

	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	if (n == 0)
		return (0);
	while (*str1 == *str2 && --n)
	{
		str1++;
		str2++;
	}
	return (*str1 - *str2);
}
