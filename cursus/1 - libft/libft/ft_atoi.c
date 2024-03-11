/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/03 12:40:29 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/03 17:48:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

int	ft_strintlen(const char *s)
{
	int	c;

	c = 0;
	while (s[c] && ft_isdigit((int)s[c]))
		c++;
	return (c);
}

int	ft_pow(int n, int p)
{
	int	i;
	int	out;

	if (p == 0)
		return (1);
	out = n;
	i = 0;
	while (++i < p)
		out *= n;
	return (out);
}

int	ft_atoi(const char *nptr)
{
	int	sign;
	int	len;
	int	out;
	int	i;

	out = 0;
	len = 0;
	i = -1;
	sign = 1;
	while ((int)*nptr == 32 || ((int)*nptr > 8 && (int)*nptr <= 13))
		nptr++;
	if (*nptr == '-')
	{
		nptr++;
		sign = -1;
	}
	else if (*nptr == '+')
		nptr++;
	len = ft_strintlen(nptr);
	while (++i < len)
		out += (sign) * (nptr[i] - '0') * ft_pow(10, len - 1 - i);
	return (out);
}
/*
int main()
{
	printf("%d", ft_atoi("054854"))
}*/
