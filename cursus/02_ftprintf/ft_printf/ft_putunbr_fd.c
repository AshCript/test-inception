/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 14:46:56 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/27 10:20:44 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/* ************************************************************************** */
/*                                                                            */
/* This function prints the value of the parameter n, which is an integer,    */
/* to the console. It prints all possible values between INT_MIN and INT_MAX, */
/* except 0. If the parameter n is equal to 0, it is printed directly using   */
/* the ft_putnbr_fd function; otherwise, this function is called recursively  */
/* to print the number to the console. This function is recursive, allowing   */
/* to retrieve each division by 10 of n, and then apply the modulo of this    */
/* number at each recursion. The recursion stops when div reaches the value 0.*/
/*   - If n is negative, we handle this number only once by transforming it   */
/*     into a positive value after applying the division and the modulo. This */
/*     ensures that we have retrieved the last digit, especially if we are    */
/*     dealing with INT_MIN.                                                  */
/*                                                                            */
/*  PARAMETERS:                                                               */
/*   -  n : It contains the integer value to be printed.                      */
/*   - fd : It contains the file descriptor, which will be used as the last   */
/*          argument of the ft_putchar_fd function.                           */
/*                                                                            */
/*  VARIABLES:                                                                */
/*   - div : This variable retrieves the value of n divided by 10.            */
/*   - mod : This variable retrieves the modulo 10 of the value of n.         */
/*                                                                            */
/*  RETURN VALUE: None.                                                       */
/*                                                                            */
/* ************************************************************************** */
static void	ft_compute_putunbr_fd(t_ui n, int fd)
{
	int		div;
	int		mod;

	div = n / 10;
	mod = n % 10;
	if (div == 0)
		ft_putchar_fd(mod + '0', fd);
	else
	{
		ft_compute_putunbr_fd(div, fd);
		ft_putchar_fd(mod + '0', fd);
	}
}

/* ************************************************************************** */
/*                                                                            */
/* This function allows us to print in the screen the value of an unsigned    */
/* number of int type on the screen.                                          */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   -  n : It contains the unsigned integer value to be printed.             */
/*   - fd : It contains the file descriptor, which will be used as the last   */
/*          argument of the ft_putchar_fd function.                           */
/*                                                                            */
/*  VARIABLES : None.                                                         */
/*                                                                            */
/*  RETURN VALUES : None.                                                     */
/*                                                                            */
/* ************************************************************************** */
void	ft_putunbr_fd(t_ui n, int fd)
{
	if (n == 0)
		ft_putchar_fd('0', fd);
	else
		ft_compute_putunbr_fd(n, fd);
}
