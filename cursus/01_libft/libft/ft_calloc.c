/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/06 19:05:22 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:42:11 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

/* ************************************************************************** */
/*                                                                            */
/* This function allocates memory for an array of elements of size 'size'. It */
/* is somewhat like malloc but with error handling in case of memory          */
/* memory allocation failure. The value of each memory address is initialized */
/* to 0, and if nmemb or size is 0, then NULL is returned because malloc will */
/* return NULL anyway.                                                        */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - nmemb : The number of elements in the array.                           */
/*   - size  : The size of each element in the array.                         */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *output : The pointer returned after memory allocation with calloc.    */
/*   -       i : Counter variable that will iterate up to nmemb * size - 1    */
/*                                                                            */
/*  RETURN VALUE : void *                                                     */
/*   - This is the pointer whose values have been initialized with calloc.    */
/*                                                                            */
/* ************************************************************************** */
void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*output;
	size_t	i;

	i = 0;
	output = (char *)malloc(nmemb * size);
	if (output == NULL)
		return (output);
	while (i < nmemb * size)
		output[i++] = '\0';
	return ((void *)output);
}
