/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 16:11:07 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/15 17:02:31 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	ft_strlonglen(const char *s)
{
	int	c;

	c = 0;
	while (s[c] && ft_isdigit((int)s[c]))
		c++;
	return (c);
}

static long	ft_pow(int n, int p)
{
	long	i;
	long	out;

	if (p == 0)
		return (1);
	out = n;
	i = 0;
	while (++i < p)
		out *= n;
	return (out);
}

long long	ft_atoll(const char *nptr)
{
	long long	sign;
	long long	len;
	long long	out;
	long long	i;

	out = 0;
	len = 0;
	i = -1;
	sign = 1;
	while ((long long)*nptr == 32 || ((long long)*nptr > 8
			&& (long long)*nptr <= 13))
		nptr++;
	if (*nptr == '-')
	{
		nptr++;
		sign = -1;
	}
	else if (*nptr == '+')
		nptr++;
	len = (long long)ft_strlonglen(nptr);
	while (++i < len)
		out += (sign) * (nptr[i] - '0') * ft_pow(10, len - 1 - i);
	return (out);
}
