/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_c.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 12:40:27 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/27 09:18:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/* ************************************************************************** */
/*                                                                            */
/* This function print on the screen the value of a character on the terminal */
/* and increments the length of the total outputed string on the screen.      */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It points to the current variadic parameter of the initial      */
/*            ft_printf function.                                             */
/*   - *len : It is a pointer to the length of the outputed string on the     */
/*            screen. It points then to a counter.                            */
/*                                                                            */
/*  VARIABLES : None.                                                         */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_print_c(va_list *lst, int *len)
{
	ft_putchar_fd(va_arg(*lst, int), 1);
	(*len)++;
}
