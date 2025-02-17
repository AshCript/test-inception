/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:33:33 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/17 01:30:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

int	ft_isdigit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

static const char	*ft_is_valid_input(const char *str)
{
	while ((*str >= 9 && *str <= 13) || *str == 32)
		str++;
	if (*str == '+')
		str++;
	else if (*str == '-' || !ft_isdigit(*str))
		return (NULL);
	return (str);
}

long	ft_atol(const char *str)
{
	long	out;

	out = 0;
	str = ft_is_valid_input(str);
	if (str == NULL)
		return (-1);
	while (ft_isdigit(*str))
		out = (out * 10) + (*str++ - '0');
	if (out > 2147483647)
		return (-1);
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

void	ft_usleep(long time_in_ms, t_table *table)
{
	long	elapsed_time;

	table = table;
	elapsed_time = ft_get_time_in_ms();
	while (ft_get_time_in_ms() - elapsed_time < time_in_ms)
	{
		pthread_mutex_lock(&table->table_mtx);
		if (table->is_finished)
		{
			pthread_mutex_unlock(&table->table_mtx);
			break ;
		}
		pthread_mutex_unlock(&table->table_mtx);
		usleep(100);
	}
}
