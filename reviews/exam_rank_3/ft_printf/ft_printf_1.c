/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 19:14:41 by as-rakot          #+#    #+#             */
/*   Updated: 2024/12/17 20:03:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include <stdarg.h>
#include <stdio.h>

int	ft_print_write(char c, int i)
{
	write(1, &c, 1);
	return (++i);
}

int	ft_print_x(size_t x, int i)
{
	unsigned int	u;

	u = (unsigned int) x;
	if (u == 0)
		i = ft_print_write('0', i);
	else if (u >= 16)
	{
		i = ft_print_x(u / 16, i);
		i = ft_print_x(u % 16, i);
	}
	else
	{
		if (u < 10)
			i = ft_print_write(u + '0', i);
		else
			i = ft_print_write(u + 'a' - 10, i);
	}
	return (i);
}

int	ft_print_s(char *s, int i)
{
	if (!s)
	{
		write(1, "(null)", 6);
		i += 6;
	}
	else
		while (*s)
			i = ft_print_write(*s++, i);
	return (i);
}

int	ft_print_d(int d, int i)
{
	if (d == -2147483648)
	{
		write(1, "-2147483648", 11);
		i += 11;
	}
	else if (d < 0)
	{
		i = ft_print_write('-', i);
		i = ft_print_d(-d, i);
	}
	else if (d < 10)
	{
		i = ft_print_write(d + '0', i);
	}	
	else
	{
		i = ft_print_d(d / 10, i);
		i = ft_print_d(d % 10, i);
	}
	return (i);
}

int	ft_print_next(const char *str, va_list args, int i, int j)
{
	if (str[j] == 's')
		i = ft_print_s(va_arg(args, char *), i);
	if (str[j] == 'd')
		i = ft_print_d(va_arg(args, int), i);
	if (str[j] == 'x')
		i = ft_print_x(va_arg(args, size_t), i);
	return (i);
}

int	ft_printf(const char *str, ...)
{
	va_list args;
	int		i;
	int		j;

	i = 0;
	j = -1;
	va_start(args, str);
	while (str[++j])
	{
		if (str[j] == '%')
			i = ft_print_next(str, args, i, ++j);
		else
		{
			i++;
			write(1, &str[j], 1);
		}
	}
	va_end(args);
	return (i);
}

/*
int	main(void)
{
	int	i;
	int	j;

	i = ft_printf("Hello! %s %d %x\n", "as-rakot", -42, 42);
	j = printf("Hello! %s %d %x\n", "as-rakot", -42, 42);
	printf("i = %d, j = %d\n", i, j);
	return (0);
}
*/
