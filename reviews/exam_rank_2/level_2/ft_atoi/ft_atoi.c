/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 15:54:23 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 16:16:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_intlen(char *s)
{
	int	i;

	i = 0;
	while (*s >= '0' && *s <= '9')
	{
		s++;
		i++;
	}
	return (i);
}

int	ft_pow(int a, int b)
{
	int	i;
	int	out;

	out = 1;
	i = 0;
	while (i++ < b)
		out *= a;
	return (out);
}

int	ft_compute(char *s, int len, int sign)
{
	int	out;

	out = 0;
	while (--len >= 0)
		out += sign * (*s++ - '0') * ft_pow(10, len);
	return (out);
}

int	ft_isblank(char c)
{
	if (c == 32 || (c >= 9 && c <= 13))
		return (1);
	return (0);
}

int	ft_atoi(const char *str)
{
	char	*s;
	int		sign;
	int		out;

	s = (char *)str;
	sign = 1;
	while (ft_isblank(*s))
		s++;
	if (*s == '-')
	{
		sign = -1;
		s++;
	}
	else if (*s == '+')
		s++;
	out = ft_compute(s, ft_intlen(s), sign);
	return (out);
}
