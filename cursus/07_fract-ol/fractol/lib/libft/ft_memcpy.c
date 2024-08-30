/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 14:59:41 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:54:18 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/* ************************************************************************** */
/*                                                                            */
/* This function copies the elements from src to the pointer dest. The types  */
/* being undefined at the start. It's a bit like ft_strncpy but here, the     */
/* types of the pointers are undefined whereas in ft_strncpy, we know that    */
/* the pointers *dest and *src are of type char *.                            */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *dest : It's the pointer of undefined type that we'll use as the       */
/*             destination of the copy.                                       */
/*   -  *src : It's the pointer of undefined type that we'll copy.            */
/*   -     n : It's the maximum number of elements to copy.                   */
/*                                                                            */
/*  VARIABLE :                                                                */
/*   - i : It's the counter of the number of copied elements. It will         */
/*         increment until it reaches the value of n - 1.                     */
/*                                                                            */
/*  RETURN VALUE : void * (Pointer of undefined type)                         */
/*   - It's the destination pointer of the copy (i.e., *dest). If both dest   */
/*     and src pointers are NULL, then we directly return NULL.               */
/*                                                                            */
/* ************************************************************************** */
void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (dest == NULL && src == NULL)
		return (NULL);
	i = -1;
	while (++i < n)
		*((char *)dest + i) = *((char *)src + i);
	return (dest);
}
