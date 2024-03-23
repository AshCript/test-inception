/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/20 10:37:50 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/23 16:28:06 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdarg.h>
#include "ft_printf.h"

static char	*ft_printer(char *s, va_list *lst, char *b16, char *b16_upper, int *len)
{
	char	*tmp;

	if (*(s + 1) == 'c' && (*len)++ >= 0)
		ft_putchar_fd(va_arg(*lst, int), 1);
	else if (*(s + 1) == 's')
	{
		tmp = va_arg(*lst, char *);
		if (tmp == NULL)
			tmp = "(null)";
		ft_putstr_fd(tmp, 1);
		*len += ft_strlen(tmp);
	}
	else if (*(s + 1) == 'p')
	{
		tmp = ft_ulitob((t_uli)va_arg(*lst, void *), b16);
		if (ft_strlen(tmp) != 0)
		{
			ft_putstr_fd("0x", 1);
			*len += 2;
		}
		else
			tmp = "(nil)";
		ft_putstr_fd(tmp, 1);
		*len += ft_strlen(tmp);
	}
	else if (*(s + 1) == 'd')
		ft_putnbr_fd(va_arg(*lst, long), 1);
	else if (*(s + 1) == 'i')
		ft_putnbr_fd(va_arg(*lst, int), 1);
	else if (*(s + 1) == 'u')
		ft_putnbr_fd(va_arg(*lst, unsigned long int), 1);
	else if (*(s + 1) == 'x')
		ft_putstr_fd(ft_ulitob((t_uli)va_arg(*lst, t_uli), b16), 1);
	else if (*(s + 1) == 'X')
		ft_putstr_fd(ft_ulitob((t_uli)va_arg(*lst, t_uli), b16_upper), 1);
	else if (*(s + 1) == '%')
		ft_putchar_fd('%', 1);
	return (++s);
}

static void	ft_print_loop(char *s, va_list *lst, int *len)
{
	char						*b16;
	char						*b16_upper;

	b16 = "0123456789abcdef";
	b16_upper = "0123456789ABCDEF";
	while (*s)
	{
		if (*s == '%')
			s = ft_printer(s, lst, b16, b16_upper, len);
		else if (*s != '%' && (*len)++ >= 0)
			ft_putchar_fd(*s, 1);
		s++;
	}
}

int	ft_printf(const char *str, ...)
{
	va_list		pstr;
	int			len;
	int			*plen;

	len = 0;
	plen = &len;
	va_start(pstr, *str);
	ft_print_loop((char *)str, &pstr, plen);
	va_end(pstr);
	return (len);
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
	ft_printf("OUTPUT   : %c %s %p %d %i %u %x %X %%", c, s, p, d, i, u, x, X);
	ft_putchar_fd('\n', 1);
	printf("EXPECTED : %c %s %p %d %i %u %x %X %%", c, s, p, d, i, u, x, X);
}
*/
