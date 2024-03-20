/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/20 10:37:50 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/20 16:44:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdarg.h>
#include "ft_printf.h"

static void	ft_print_loop(const char *s, va_list lst)
{
	va_list						copy;
	typedef	unsigned long int	t_uli;
	char						*b16;
	char						*b16_upper;
	
	b16 = "0123456789abcdef";
	b16_upper = "0123456789ABCDEF";
	va_copy(copy, lst);
	while (*s)
	{
		// s = ft_printer(s); I'm gonna use this later.
		if (*s == '%')
		{
			if (*(s + 1) == 'c')
				ft_putchar_fd(va_arg(copy, int), 1);
			else if (*(s + 1) == 's')
				ft_putstr_fd(va_arg(copy, char *), 1);
			else if (*(s + 1) == 'p')
			{
				ft_putstr_fd("0x", 1);
				ft_putstr_fd(ft_ulitob((t_uli)va_arg(copy, void *), b16), 1);
			}
			else if (*(s + 1) == 'd')
				ft_putnbr_fd(va_arg(copy, long int), 1);
			else if (*(s + 1) == 'i')
				ft_putnbr_fd(va_arg(copy, int), 1);
			else if (*(s + 1) == 'u')
				ft_putnbr_fd(va_arg(copy, unsigned long int), 1);
			else if (*(s + 1) == 'x')
				ft_putstr_fd(ft_ulitob((t_uli)va_arg(copy, unsigned long int), b16), 1);
			else if (*(s + 1) == 'X')
				ft_putstr_fd(ft_ulitob((t_uli)va_arg(copy, unsigned long int), b16_upper), 1);
			else if (*(s + 1) == '%')
				ft_putchar_fd('%', 1);
			s++;
		}
		else
			ft_putchar_fd(*s, 1);
		s++;
	}
}

int	ft_printf(const char *str, ...)
{
	va_list		pstr;

	va_start(pstr, *str);
	ft_print_loop(str, pstr);
	return (1);
}

/*
int	main(void)
{
	char				c;
	char				*s;
	int					*p;
	int					d;
	int					i;
	unsigned int	u;
	unsigned int	x;
	unsigned int	X;
	
	c = 'a';
	s = "Hello 42";
	p = &d;
	d = 42;
	i = 150;
	u = 2000000;
	x = 100;
	X = 100;
	ft_printf("%c %s %p %d %i %u %x %X %%", c, s, p, d, i, u, x, X);
	ft_putchar_fd('\n', 1);
	printf("%c %s %p %d %i %u %x %X %%", c, s, p, d, i, u, x, X);
}
*/
