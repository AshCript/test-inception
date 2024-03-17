/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 13:45:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 12:36:33 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/* ************************************************************************** */
/*                                                                            */
/* This function assigns a default value (ASCII code '\0' = 0 in decimal) to  */
/* the first n memory addresses.                                              */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *s : The pointer whose value we want to initialize.                    */
/*   -  n : The maximum size representing the number of memory addresses we   */
/*          want to initialize to 0.                                          */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   -    i : Counter variable for the first n memory addresses to            */
/*            initialize.                                                     */
/*   - *str : Casting of *s to a string of characters so that we can apply    */
/*            the initialization.                                             */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_bzero(void *s, size_t n)
{
	size_t		i;
	char		*str;

	i = -1;
	str = s;
	while (++i < n)
		*(str++) = '\0';
}
