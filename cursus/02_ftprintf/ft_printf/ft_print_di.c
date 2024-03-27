/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_di.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 14:24:43 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/27 09:22:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/* ************************************************************************** */
/*                                                                            */
/* This function print on the screen the value of an integer on the terminal  */
/* and increments the length of the total outputed string on the screen. It   */
/* uses the ft_lintlen function to determine the exact length of the given    */
/* integer and add it to the current computed length.                         */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It points to the current variadic parameter of the initial      */
/*            ft_printf function.                                             */
/*   - *len : It is a pointer to the length of the outputed string on the     */
/*            screen. It points then to a counter.                            */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - nbr : It is used to store the value of the number returned by the      */
/*           va_arg function, and then passed as an argument to the function  */
/*           ft_lintlen to determine its length, and then printed on the      */
/*           screen by passing it as an argument to the ft_putnbr_fd function.*/
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_print_di(va_list *lst, int *len)
{
	int	nbr;

	nbr = va_arg(*lst, int);
	*len += ft_lintlen(nbr);
	ft_putnbr_fd(nbr, 1);
}
