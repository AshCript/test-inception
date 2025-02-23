/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_checker.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:11:48 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/23 14:11:17 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

static void	ft_print_finish(t_philosopher *philosopher, const char *status)
{
	long	elapsed;

	pthread_mutex_lock(&philosopher->table->table_mtx);
	elapsed = ft_get_time_in_ms() - philosopher->table->start_time;
	printf("%ld %d %s\n", elapsed, philosopher->id, status);
	pthread_mutex_unlock(&philosopher->table->table_mtx);
}

static int	ft_is_philosopher_dead(t_table *table)
{
	int				i;
	long			elapsed;
	t_philosopher	*philosopher;

	i = -1;
	while (++i < table->nb_philos)
	{
		pthread_mutex_lock(&table->table_mtx);
		elapsed = ft_get_time_in_ms() - table->philosophers[i].time_last_eat;
		if (elapsed > table->time_die)
		{
			table->is_finished = 1;
			pthread_mutex_unlock(&table->table_mtx);
			philosopher = &table->philosophers[i];
			philosopher->is_dead = 1;
			ft_print_finish(philosopher, "died");
			return (1);
		}
		pthread_mutex_unlock(&table->table_mtx);
	}
	return (0);
}

static int	ft_do_all_philosophers_have_eaten(t_table *table)
{
	int	i;

	i = -1;
	while (++i < table->nb_philos)
		if (table->philosophers[i].eat_count < table->nb_eat)
			return (0);
	return (1);
}

static int	ft_all_philos_have_eaten(t_table *table)
{
	int	all_philosophers_have_eaten;

	all_philosophers_have_eaten = 1;
	if (table->nb_eat > 0)
	{
		pthread_mutex_lock(&table->table_mtx);
		all_philosophers_have_eaten = ft_do_all_philosophers_have_eaten(table);
		pthread_mutex_unlock(&table->table_mtx);
		if (all_philosophers_have_eaten)
		{
			pthread_mutex_lock(&table->table_mtx);
			table->is_finished = 1;
			pthread_mutex_unlock(&table->table_mtx);
			return (1);
		}
	}
	return (0);
}

void	*ft_philo_checker_routine(void *data)
{
	t_table	*table;

	table = (t_table *)data;
	while (1)
	{
		pthread_mutex_lock(&table->table_mtx);
		if (table->is_all_philosophers_ready)
		{
			pthread_mutex_unlock(&table->table_mtx);
			break ;
		}
		pthread_mutex_unlock(&table->table_mtx);
		usleep(10);
	}
	while (1)
	{
		if (ft_is_philosopher_dead(table) || ft_all_philos_have_eaten(table))
			return (NULL);
		usleep(10);
	}
	return (NULL);
}
