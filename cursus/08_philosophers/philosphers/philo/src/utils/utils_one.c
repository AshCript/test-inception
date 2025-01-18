/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_one.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:33:33 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/18 18:31:41 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (*s++)
		i++;
	return (i);
}

static int	ft_isdigit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

static int	ft_strintlen(const char *s)
{
	int	c;

	c = 0;
	while (s[c] && ft_isdigit(s[c]))
		c++;
	return (c);
}

static int	ft_pow(int n, int p)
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
