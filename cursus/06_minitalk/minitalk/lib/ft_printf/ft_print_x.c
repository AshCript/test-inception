/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_x.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 14:46:06 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/08 17:15:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_printf.h"

/* ************************************************************************** */
/*                                                                            */
/* This function print on the screen the hexadecimal value of a variable on   */
/* terminal, and increments the length of the total outputed string on the    */
/* screen. It uses the ft_ulitob function to convert into hexadecimal the     */
/* decimal value contained int the *lst pointer, and then compute the length  */
/* of the hexadecimal value printed value and add it to the current computed  */
/* length. Finally, it prints the converted value with ft_putstr_fd function. */
/* When the operation is done, we free the str pointer in memory to make sure */
/* there is no memory leaks                                                   */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It points to the current variadic parameter of the initial      */
/*            ft_printf function.                                             */
/*   - *len : It is a pointer to the length of the outputed string on the     */
/*            screen. It points then to a counter.                            */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *str : It is used to store the hexadecimal value returned by           */
/*            the ft_ulitob function, and then passed as an argument to the   */
/*            function ft_putstr_fd to print it on the screen, and then       */
/*            passing it as an argument of ft_strlen function to compute its  */
/*            length and finally adding it to the current computed length.    */
/*   - *b16 : It is used to store the default hexadecimal possible value in   */
/*            good order. It is passed as an argument to ft_ulitob function.  */
/*            if the next character after "%" is "X", it means, we must use   */
/*            upper cases. Else, we use the default lower cases.              */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_print_x(va_list *lst, int *len, char c)
{
	char	*str;
	char	*b16;

	b16 = "0123456789abcdef";
	if (c == 'X')
		b16 = "0123456789ABCDEF";
	str = ft_ulitob((t_uli)va_arg(*lst, t_ui), b16);
	ft_putstr_fd(str, 1);
	*len += ft_strlen(str);
	free(str);
}
