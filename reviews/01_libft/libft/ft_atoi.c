/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 08:32:36 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/25 11:20:27 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_intlen(char *s)
{
	int	len;

	len = 0;
	while (*s)
	{
		if (!(*s >= '0' && *s <= '9'))
			break ;
		s++;
		len++;
	}
	return (len);
}

int	ft_pow(int a, int b)
{
	int	pow;

	pow = 1;
	while (b--)
		pow *= a;
	return (pow);
}

int	ft_atoi(const char *nptr)
{
	int		len;
	int		sign;
	int		i;
	int		res;

	while (*nptr)
	{
		if (!((*nptr >= 9 && *nptr <= 13) || *nptr == ' '))
			break ;
		nptr++;
	}
	sign = 1;
	if (*nptr == '-')
	{
		sign = -1;
		nptr++;
	}
	else if (*nptr == '+')
		nptr++;
	len = ft_intlen((char *)nptr);
	i = -1;
	res = 0;
	while (++i < len)
		res += sign * (*(nptr + i) - '0') * ft_pow(10, len - i - 1);
	return (res);
}
