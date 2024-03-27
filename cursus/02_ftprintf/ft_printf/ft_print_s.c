/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_s.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 12:51:36 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/27 09:40:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdlib.h>

/* ************************************************************************** */
/*                                                                            */
/* This function print on the screen the value of a string on the terminal    */
/* and increments the length of the total outputed string on the screen. It   */
/* uses the ft_strlen function to determine the exact length of the given     */
/* string and add it to the current computed length.                          */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It points to the current variadic parameter of the initial      */
/*            ft_printf function.                                             */
/*   - *len : It is a pointer to the length of the outputed string on the     */
/*            screen. It points then to a counter.                            */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *str : It is used to store the value of the number returned by the     */
/*            va_arg function, and then passed as an argument to the function */
/*            ft_putstr_fd to print it on the screen, and finally passing it  */
/*            as an argument to ft_strlen function to determine its length.   */
/*           screen by passing it as an argument to the ft_putnbr_fd function.*/
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_print_s(va_list *lst, int *len)
{
	char	*str;

	str = va_arg(*lst, char *);
	if (str == NULL)
		str = "(null)";
	ft_putstr_fd(str, 1);
	*len += ft_strlen(str);
}
