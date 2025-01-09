/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_7.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 18:05:34 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/09 18:25:56 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <unistd.h>

int	ft_print_c(char c, int i)
{
	write(1, &c, 1);
	return (++i);
}

int	ft_print_s(char *s, int i)
{
	if (!s)
		i = ft_print_s("(null)", i);
	else
		while (*s)
			i = ft_print_c(*s++, i);
	return (i);
}

int	ft_print_d(int d, int i)
{
	if (d == -2147483648)
		i = ft_print_s("-2147483648", i);
	else if (d < 0)
	{
		i = ft_print_c('-', i);
		i = ft_print_d(-d, i);
	}
	else if (d < 10)
		i = ft_print_c(d + '0', i);
	else
	{
		i = ft_print_d(d / 10, i);
		i = ft_print_d(d % 10, i);
	}
	return (i);
}

int	ft_print_x(size_t x, int i)
{
	unsigned int	u;

	u = (unsigned int)x;
	if (u < 10)
		i = ft_print_c(u + '0', i);
	else if (u <= 16)
		i = ft_print_c(u - 10 + 'a', i);
	else
	{
		i = ft_print_x(u / 16, i);
		i = ft_print_x(u % 16, i);
	}
	return (i);
}

int	ft_print_next(const char *str, va_list args, int i, int j)
{
	if (str[j] == 's')
		i = ft_print_s(va_arg(args, char *), i);
	else if (str[j] == 'd')
		i = ft_print_d(va_arg(args, int), i);
	else if (str[j] == 'x')
		i = ft_print_x(va_arg(args, size_t), i);
	return (i);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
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
			i = ft_print_c(str[j], i);
	}
	va_end(args);
	return (i);
}

int	main(void)
{
	int	i;
	int	j;

	i = ft_printf("Test 42 : %s %s %s %s %s | %d %d %d %d %d | %x %x %x %x %x...\n", NULL, "HeLLo aLl", "", "42", "Done.", -2147483648, 2147483647, 2147483648, -42, 42, -2147483648, 2147483647, 2147483648, -42, 42);
	j = ft_printf("Test 42 : %s %s %s %s %s | %d %d %d %d %d | %x %x %x %x %x...\n", NULL, "HeLLo aLl", "", "42", "Done.", -2147483648, 2147483647, 2147483648, -42, 42, -2147483648, 2147483647, 2147483648, -42, 42);
	printf("i = %d\n", i);
	ft_printf("j = %d\n", j);
	return (0);
}
