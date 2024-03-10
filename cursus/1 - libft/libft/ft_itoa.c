/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 11:27:06 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/10 18:07:22 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

int	ft_intlen(int x)
{
	int	c;

	c = 0;
	if (x == 0)
		return (1);
	while (x != 0)
	{
		x /= 10;
		c++;
	}
	return (c);
}

void	ft_compute_itoa(char *s, int n, int i)
{
	int		div;
	int		mod;
	int		index;

	index = i;
	div = n / 10;
	mod = n % 10;
	if (n < 0)
	{
		s[0] = '-';
		div *= -1;
		mod *= -1;
	}
	if (div == 0)
		s[index] = mod + '0';
	else
	{
		ft_compute_itoa(s, div, i - 1);
		s[index] = mod + '0';
	}
}

char	*ft_itoa(int n)
{
	char	*out;
	int		i;
	int		is_negative;

	is_negative = 0;
	i = ft_intlen(n);
	if (n < 0)
		is_negative = 1;
	out = (char *)malloc(sizeof(char) * (i + is_negative + 1));
	if (out == NULL)
		return (out);
	ft_compute_itoa(out, n, i + is_negative - 1);
	out[i + is_negative] = '\0';
	return (out);
}
