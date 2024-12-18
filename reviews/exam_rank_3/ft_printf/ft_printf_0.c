#include <stdlib.h> // malloc, free
#include <unistd.h> // write
#include <stdarg.h> // va_start, va_arg, va_copy, ...
#include <stdio.h>

int ft_printf_write(int c, int i)
{
	i++;
	write(1, &c, 1);
	return (i);
}

int	ft_found_x(size_t x, int i)
{
	unsigned int	u;

	u = (unsigned int)x;
	if (u == 0)
		i = ft_printf_write('0', i);
	else if (u >= 16) // 0123456789abcdef
	{
		i = ft_found_x(u / 16, i);
		i = ft_found_x(u % 16, i);
	}
	else
	{
		if (u <= 9)
			i = ft_printf_write(u + '0', i);
		else
			i = ft_printf_write(u + 'a' - 10, i);
	}
	return (i);
}

int	ft_found_d(int d, int i)
{
	if (d == -2147483648)
	{
		write(1, "-2147483648", 11);
		i += 11;
	}
	else if (d < 0)
	{
		i = ft_printf_write('-', i);
		i = ft_found_d(-d, i);
	}
	else if (d >= 0 && d < 10)
		i = ft_printf_write(d + '0', i);
	else
	{
		i = ft_found_d(d / 10, i);
		i = ft_printf_write(d % 10 + '0', i);
	}
	return (i);
}

int	ft_found_s(char *s, int i)
{
	if (!s)
		i = ft_found_s("(null)", i);
	else
	{
		while (*s)
		{
			write(1, &(*s), 1);
			i++;
			s++;
		}
	}
	return (i);
}

int	ft_next_percent(const char *format, va_list args, int i, int j)
{
	if (format[j] == 's')
		i = ft_found_s(va_arg(args, char *), i);
	if (format[j] == 'd')
		i = ft_found_d(va_arg(args, int), i);
	if (format[j] == 'x')
		i = ft_found_x(va_arg(args, size_t), i);
	return (i);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		j;

	i = 0;
	j = 0;
	va_start(args, format);
	while (format[j])
	{
		if (format[j] == '%')
			i = ft_next_percent(format, args, i, ++j);
		else
		{
			i++;
			write(1, &format[j], 1);
		}
		j++;
	}
	va_end(args);
	return (i);
}

int	main(void)
{
	int	i;
	int	j;

	i = ft_printf("Hello 42! s : %s, d : %d, x : %x\n", NULL, -2147483648, 350);
	j = printf("Hello 42! s : %s, d : %d, x : %x\n", NULL, -2147483648, 350);
	ft_printf("i = %d, j = %d\n", i, j);
	printf("i = %d, j = %d\n", i, j);
	// printf("%s\n", "toto");
	// printf("Magic %s is %d\n", "number", 42);
	// printf("Hexadecimal for %d is %x\n", 42, 42);
	return (0);
}