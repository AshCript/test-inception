/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:33:33 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/26 09:33:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <sys/time.h>
#include <unistd.h>

int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (*s++)
		i++;
	return (i);
}

int	ft_isdigit(char c)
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

long	ft_get_time_in_ms(void)
{
	struct timeval	time;
	long			output;
	gettimeofday(&time, NULL);
	output = (time.tv_sec * 1000) + (time.tv_usec / 1000);
	return (output);
}

void	ft_usleep(long time_in_ms)
{
	long	start_time;

	start_time = ft_get_time_in_ms();
	while (ft_get_time_in_ms() - start_time < time_in_ms)
		usleep(100);
}
