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
#include <stdio.h>

int	ft_is_strdigit(char *str)
{
	int	i;

	i = -1;
	while (*(str + ++i))
		if (!ft_isdigit(str[i]))
			return (0);
	return (1);
}

int	ft_converter_atoi(char c, int power)
{
	int	pow10;

	pow10 = 1;
	while (power--)
		pow10 *= 10;
	return (pow10 * (c - '0'));
}

char	*ft_retrieve_nbrstr(const char *str)
{
	char	s[10000];
	char	*output;
	int		i;

	i = 0;
	output = s;
	while (1)
	{
		if (!(*str >= '0' && *str <= '9'))
		{
			output[i] = '\0';
			break ;
		}
		output[i] = *str;
		str++;
		i++;
	}
	return (output);
}

int	ft_convert(char *str, int is_negative)
{
	int	len;
	int	output;
	int	i;

	i = -1;
	output = 0;
	len = ft_strlen(str);
	while (len--)
	{
		if (is_negative)
			output -= ft_converter_atoi(str[++i], len);
		else
			output += ft_converter_atoi(str[++i], len);
	}
	return (output);
}

int	ft_atoi(const char *nptr)
{
	int		is_negative;
	char	*nbrstr;

	is_negative = 0;
	while ((int)*nptr == 32 || ((int)*nptr > 8 && (int)*nptr <= 13))
		nptr++;
	if (*nptr == '-')
	{
		nptr++;
		is_negative = 1;
	}
	else if (*nptr == '+')
	{
		nptr++;
		is_negative = 0;
	}
	nbrstr = ft_retrieve_nbrstr(nptr);
	if (!ft_is_strdigit(nbrstr))
		return (0);
	return (ft_convert(nbrstr, is_negative));
}
