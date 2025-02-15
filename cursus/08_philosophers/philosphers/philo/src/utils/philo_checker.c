/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_checker.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:11:48 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/15 19:39:29 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

static void	ft_release_others_forks(t_table *table)
{
	int	i;

	i = -1;
	while (++i < table->nb_philos)
	{
		if (table->philosophers[i].is_dead)
		{
			pthread_mutex_unlock(&table->philosophers[i].first_fork->fork_mtx);
			pthread_mutex_unlock(&table->philosophers[i].second_fork->fork_mtx);
		}
	}
}

static void	ft_print_finish(t_philosopher *philosopher, const char *status)
{
	long	elapsed;

	pthread_mutex_lock(&philosopher->table->write_mtx);
	elapsed = ft_get_time_in_ms() - philosopher->table->start_time;
	printf("%ld %d %s\n", elapsed, philosopher->id, status);
	pthread_mutex_unlock(&philosopher->table->write_mtx);
}

static int	ft_is_philosopher_dead(t_table *table)
{
	int				i;
	long			elapsed;
	t_philosopher	*philosopher;

	i = -1;
	while (++i < table->nb_philos)
	{
		pthread_mutex_lock(&table->philosophers[i].philo_mtx);
		elapsed = ft_get_time_in_ms() - table->philosophers[i].time_last_eat;
		pthread_mutex_unlock(&table->philosophers[i].philo_mtx);
		if (elapsed >= table->time_die)
		{
			philosopher = &table->philosophers[i];
			philosopher->is_dead = 1;
			table->is_finished = 1;
			pthread_mutex_unlock(&table->table_mtx);
			ft_print_finish(philosopher, "died");
			pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
			pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
			ft_release_others_forks(table);
			pthread_mutex_unlock(&philosopher->philo_mtx);
			return (1);
		}
	}
	return (0);
}

static int	ft_all_philos_have_eaten(t_table *table)
{
	int	i;
	int	all_philosophers_have_eaten;

	all_philosophers_have_eaten = 1;
	i = -1;
	if (table->nb_eat > 0)
	{
		while (++i < table->nb_philos)
		{
			if (table->philosophers[i].eat_count < table->nb_eat)
			{
				all_philosophers_have_eaten = 0;
				break ;
			}
		}
		if (all_philosophers_have_eaten)
		{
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
	while (!table->is_all_philosophers_ready)
		; 
	while (1)
	{
		pthread_mutex_lock(&table->table_mtx);
		if (ft_is_philosopher_dead(table) || ft_all_philos_have_eaten(table))
			return (NULL);
		pthread_mutex_unlock(&table->table_mtx);
		usleep(1000);
	}
	return (NULL);
}
