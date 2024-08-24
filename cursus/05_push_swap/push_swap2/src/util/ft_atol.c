/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/03 12:40:29 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/24 14:38:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	ft_strintlen(const char *s)
{
	int	c;

	c = 0;
	while (s[c] && ft_isdigit((int)s[c]))
		c++;
	return (c);
}

static long	ft_pow(int n, int p)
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

long	ft_atol(const char *nptr)
{
	int		sign;
	int		len;
	long	out;
	int		i;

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
