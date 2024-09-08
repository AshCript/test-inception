/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_u.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 14:36:19 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/08 17:16:03 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/* ************************************************************************** */
/*                                                                            */
/* This function print on the screen the value of an unsigned integer on the  */
/* terminal and increments the length of the total outputed string on the     */
/* screen. It uses the ft_lintlen function to determine the exact length of   */
/* the given integer and add it to the current computed length.               */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It points to the current variadic parameter of the initial      */
/*            ft_printf function.                                             */
/*   - *len : It is a pointer to the length of the outputed string on the     */
/*            screen. It points then to a counter.                            */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - nbr : It is used to store the value of the unsigned number returned by */
/*           the va_arg function, and then passed as an argument to the       */
/*           function ft_lintlen to determine its length, and then printed on */
/*           the screen by passing it as an argument to the ft_putnbr_fd      */
/*           function.                                                        */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_print_u(va_list *lst, int *len)
{
	t_ui	nbr;

	nbr = va_arg(*lst, t_ui);
	*len += ft_lintlen(nbr);
	ft_putunbr_fd(nbr, 1);
}
