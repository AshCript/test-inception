/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_routine.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:32:55 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/22 17:17:35 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

void	*ft_run_routine(void *data)
{
	t_philosopher	*philosopher;
	philosopher = (t_philosopher *)data;
	while (1)
	{
		pthread_mutex_lock(&philosopher->table->table_mtx);
		if (philosopher->table->is_all_philosophers_ready)
		{
			pthread_mutex_unlock(&philosopher->table->table_mtx);
			break ;
		}
		pthread_mutex_unlock(&philosopher->table->table_mtx);
	}
	while (1)
	{
		pthread_mutex_lock(&philosopher->table->table_mtx);
		if (philosopher->table->is_finished)
		{
			pthread_mutex_unlock(&philosopher->table->table_mtx);
			break ;
		}
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		ft_philosopher_think(philosopher);
		if (philosopher->id % 2 == 1 && (philosopher->eat_count == 0
			|| philosopher->table->nb_philos % 2 == 1))
		{
			ft_usleep(100, philosopher->table);
			//pthread_mutex_lock(&philosopher->table->table_mtx);
			//philosopher->time_last_eat = ft_get_time_in_ms();
			//pthread_mutex_unlock(&philosopher->table->table_mtx);
		}
		ft_philosopher_eat(philosopher);
		ft_philosopher_sleep(philosopher);
	}
	return (NULL);
}

static int	ft_thread_create(pthread_t *thread, void *(*f)(void *), void *arg)
{
	if (pthread_create(thread, NULL, f, arg))
	{
		printf("Error: Failed to create thread\n");
		return (1);
	}
	return (0);
}

static void	ft_init_start_time(t_table *table)
{
	int	i;

	i = -1;
	pthread_mutex_lock(&table->table_mtx);
	table->start_time = ft_get_time_in_ms();
	while (++i < table->nb_philos)
		table->philosophers[i].time_last_eat = table->start_time;
	table->is_all_philosophers_ready = 1;
	pthread_mutex_unlock(&table->table_mtx);
}

void	ft_start_simulation(t_table *table)
{
	int				i;
	pthread_t		checker_thread;
	t_philosopher	*philo;
	pthread_t		*philo_thread;

	i = -1;
	while (++i < table->nb_philos)
	{
		philo = &table->philosophers[i];
		philo_thread = &table->philosophers[i].thread;
		if (ft_thread_create(philo_thread, ft_run_routine, philo) != 0)
			return ;
	}
	ft_init_start_time(table);
	i = -1;
	if (ft_thread_create(&checker_thread, ft_philo_checker_routine, table) != 0)
		return ;
	pthread_join(checker_thread, NULL);
	while (++i < table->nb_philos)
	{
		pthread_mutex_lock(&table->table_mtx);
		table->philosophers[i].time_last_eat = ft_get_time_in_ms();
		pthread_mutex_unlock(&table->table_mtx);
		pthread_join(table->philosophers[i].thread, NULL);
	}
	
}
