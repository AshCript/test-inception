/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsigned_lintlen.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 12:16:56 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/27 10:17:26 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/* ************************************************************************** */
/*                                                                            */
/* This function allows us to determine the length of an unsigned long int    */
/* number.                                                                    */
/*                                                                            */
/*  PARAMETER :                                                               */
/*   - n : The unsigned long int number we want to know the length.           */
/*                                                                            */
/*  VARIABLE :                                                                */
/*   - out : It will contain the final length of the given number.            */
/*                                                                            */
/*  RETURN VALUE : int                                                        */
/*   - It returns the length of a long int number, i.e. it will return the    */
/*     "out" variable.                                                        */
/*                                                                            */
/* ************************************************************************** */
int	ft_unsigned_lintlen(t_uli n)
{
	int	out;

	out = 0;
	if (n == 0)
		return (1);
	while (n && ++out >= 0)
		n /= 10;
	return (out);
}
