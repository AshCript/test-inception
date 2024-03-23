/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ulitob.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/20 12:27:48 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/23 17:32:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft/libft.h"

static char	*converter(char *a, char *model)
{
	int	i;
	int	j;
	int	len_a;
	int	len_model;

	len_a = ft_strlen(a);
	len_model = ft_strlen(model);
	i = -1;
	while (++i < len_a)
	{
		j = -1;
		while (++j < len_model)
		{
			if (a[i] - '0' == j)
			{
				a[i] = model[j];
				break ;
			}
		}
	}
	return (a);
}

static char	*ft_swap(char *t, int i)
{
	int	len;

	t[i] = '\0';
	len = i;
	while (--i >= len / 2)
	{
		t[99] = t[i];
		t[i] = t[len - i - 1];
		t[len - i - 1] = t[99];
	}
	return (t);
}

int	ft_intlen(unsigned long int nbr)
{
	int out;

	out = 1;
	while (nbr != 0)
	{
		nbr /= 10;
		out++;
	}
	return (out);
}

char	*ft_ulitob(unsigned long int nbr, char *base)
{
	int		mod;
	char	*output;
	int		i;

	mod = 0;
	i = 0;
	output = malloc(sizeof(char) * ft_intlen(nbr) + 1);
	if (output == NULL)
		return (NULL);
	if (nbr > 0 && nbr < 10)
		output[i++] = nbr + '0';
	else
	{
		while (nbr)
		{
			mod = nbr % ft_strlen(base);
			nbr = nbr / ft_strlen(base);
			output[i++] = mod + '0';
		}
	}
	output[i] = '\0';
	return (converter(ft_swap(output, i), base));
}
