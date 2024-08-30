/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 13:26:28 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:54:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/* ************************************************************************** */
/*                                                                            */
/* This function replaces the first n elements of a pointer of undefined type */
/* (*s) with an integer representing an ASCII code (c).                       */
/*                                                                            */
/*  PARAMETERS:                                                               */
/*   - *s : Pointer of undefined type whose first n elements will be replaced.*/
/*   -  c : The integer representing an ASCII code to be used as the value    */
/*          for replacing the first n elements of s.                          */
/*   -  n : The number of elements to be replaced. It decrements until it     */
/*          reaches 0, then exits the loop.                                   */
/*                                                                            */
/*  VARIABLES:                                                                */
/*   - *str: Temporary pointer of type char * used to temporarily store       */
/*           (cast) the parameter s.                                          */
/*                                                                            */
/*  RETURN VALUE: void * (pointer of undefined type)                          */
/*   - It's the pointer after replacing the first n elements with c.          */
/*                                                                            */
/* ************************************************************************** */
void	*ft_memset(void *s, int c, size_t n)
{
	char	*str;

	str = s;
	while (n--)
		*str++ = c;
	return (s);
}
