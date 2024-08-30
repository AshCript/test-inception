/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_p.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 14:14:31 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/28 08:48:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_printf.h"

/* ************************************************************************** */
/*                                                                            */
/* This function print on the screen the value of a pointer on the terminal,  */
/* (which is the memory address of the variable it points) and increments the */
/* length of the total outputed string on the screen. It uses the ft_ulitob   */
/* function to determine the hexadecimal value of the memory address          */
/* contained in the pointer, and then print "0x" before printing the          */
/* hexadecimal previously converted value, and then compute the length of     */
/* the "0x" + the hexadecimal printed value and add it to the current         */
/* computed length. If the pointer is null (i.e. 0), then we print "(nil)"    */
/* instead, and add the length of "(nil)" (i.e. 5) to the current computed    */
/* length. When the operation is done, we free the str pointer in memory to   */
/* make sure there is no memory leaks                                         */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It points to the current variadic parameter of the initial      */
/*            ft_printf function.                                             */
/*   - *len : It is a pointer to the length of the outputed string on the     */
/*            screen. It points then to a counter.                            */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *str : It is used to store the value of the memory address returned by */
/*            the va_arg function, and then passed as an argument to the      */
/*            function ft_putstr_fd to print it on the screen, and then       */
/*            passing it as an argument ot ft_strlen function to compute its  */
/*            length and finally adding it to the current computed length.    */
/*   - *b16 : It is used to store the default hexadecimal possible value in   */
/*            good order. It is passed as an argument to ft_ulitob function.  */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_print_p(va_list *lst, int *len)
{
	char	*str;
	char	*b16;

	b16 = "0123456789abcdef";
	str = ft_ulitob((t_uli)va_arg(*lst, void *), b16);
	if (!(ft_strlen(str) == 1 && *str == '0'))
	{
		ft_putstr_fd("0x", 1);
		ft_putstr_fd(str, 1);
		*len += ft_strlen(str) + 2;
	}
	else
	{
		ft_putstr_fd("(nil)", 1);
		*len += ft_strlen("(nil)");
	}
	free(str);
}
