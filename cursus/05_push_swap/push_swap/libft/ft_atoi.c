/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/03 12:40:29 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 16:27:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function determines the length of a number as a string.               */
/*                                                                            */
/*  PARAMETER:                                                                */
/*   - *s: String representing an integer.                                    */
/*                                                                            */
/*  VARIABLES:                                                                */
/*   - c: Variable used as a counter.                                         */
/*                                                                            */
/*  RETURN VALUE: int                                                         */
/*   - The length of the number passed as a parameter to the function.        */
/*                                                                            */
/* ************************************************************************** */
static int	ft_strintlen(const char *s)
{
	int	c;

	c = 0;
	while (s[c] && ft_isdigit((int)s[c]))
		c++;
	return (c);
}

/* ************************************************************************** */
/*                                                                            */
/* This function determines the value of a number n raised to the power p.    */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - n : The number to determine its power.                                 */
/*   - p : The power applied to n.                                            */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - i   : Power counter.                                                   */
/*   - out : the result of the calculation to be returned.                    */
/*                                                                            */
/*  RETURN VALUE : int                                                        */
/*   - An integer representing the value of n raised to the power p.          */
/*                                                                            */
/* ************************************************************************** */
static int	ft_pow(int n, int p)
{
	int	i;
	int	out;

	if (p == 0)
		return (1);
	out = n;
	i = 0;
	while (++i < p)
		out *= n;
	return (out);
}

/* ************************************************************************** */
/*                                                                            */
/* This function transforms a string into a signed integer.                   */
/*                                                                            */
/*  PARAMETER :                                                               */
/*   - *nptr : A constant string of characters from which we want to          */
/*             determine the integer value.                                   */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - sign : This variable represents the sign of the string, whether it is  */
/*            negative or positive.                                           */
/*   - len  : This variable represents the length of the string after         */
/*            removing blanks and the sign.                                   */
/*   - out  : This variable represents the integer value of the string that   */
/*            the function will return.                                       */
/*   - i    : This variable is a counter, necessary for calculating the       */
/*            return value. It calculates at each iteration the power of 10   */
/*            of each number based on its value.                              */
/*                                                                            */
/*  RETURN VALUE : int                                                        */
/*   - This is the integer result returned by the transformation of the input */
/*     string.                                                                */
/*                                                                            */
/* ************************************************************************** */
long	ft_atoi(const char *nptr)
{
	int		sign;
	int		len;
	long	out;
	int		i;

	out = 0;
	len = 0;
	i = -1;
	sign = 1;
	while ((int)*nptr == 32 || ((int)*nptr > 8 && (int)*nptr <= 13))
		nptr++;
	if (*nptr == '-')
	{
		nptr++;
		sign = -1;
	}
	else if (*nptr == '+')
		nptr++;
	len = ft_strintlen(nptr);
	while (++i < len)
		out += (sign) * (nptr[i] - '0') * ft_pow(10, len - 1 - i);
	return (out);
}
