/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/04 12:42:12 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/04 17:18:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static int	ft_indexof(char c)
{
	char	*str;
	int		len;
	int		i;

	i = -1;
	len = 16;
	str = "0123456789abcdef";
	if (c >= 'A' && c <= 'Z')
		c += 32;
	while (++i < len)
		if (str[i] == c)
			return (i);
	return (-1);
}

static int	ft_is_valid(char c, int len)
{
	char	*str;
	int		is_valid;
	int		i;

	str = "0123456789abcdef";
	is_valid = 0;
	i = -1;
	if (c >= 'A' && c <= 'Z')
		c += 32;
	while (++i < len)
		if (str[i] == c)
			return (1);
	return (0);
}

static int	ft_pow(int a, int b)
{
	int	pow;
	int	i;

	pow = 1;
	i = -1;
	while (++i < b)
		pow *= a;
	return (pow);
}

static int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (*s++)
		i++;
	return (i);
}

int	ft_atoi_base(const char *str, int str_base)
{
	int		sign;
	int		len;
	int		i;
	int		out;

	out = 0;
	sign = 1;
	if (*str == '-')
	{
		sign = -1;
		str++;
	}
	len = ft_strlen((char *)str);
	i = -1;
	while (ft_is_valid(str[++i], str_base))
		out = (out * str_base) + sign * ft_indexof(str[i]);
	return (out);
}
