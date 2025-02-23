/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_actions.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 15:37:16 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/23 16:09:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

static int	ft_take_next_fork(t_philosopher *philosopher)
{
	pthread_mutex_lock(&philosopher->second_fork->fork_mtx);
	pthread_mutex_lock(&philosopher->table->table_mtx);
	if (philosopher->table->is_finished)
	{
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
		pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
		return (0);
	}
	pthread_mutex_unlock(&philosopher->table->table_mtx);
	ft_print_action(philosopher, "has taken a fork");
	return (1);
}

static int	ft_take_fork(t_philosopher *philosopher)
{
	pthread_mutex_lock(&philosopher->first_fork->fork_mtx);
	pthread_mutex_lock(&philosopher->table->table_mtx);
	if (philosopher->table->is_finished)
	{
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
		return (0);
	}
	pthread_mutex_unlock(&philosopher->table->table_mtx);
	ft_print_action(philosopher, "has taken a fork");
	while (philosopher->table->nb_philos == 1)
	{
		pthread_mutex_lock(&philosopher->table->table_mtx);
		if (philosopher->table->is_finished == 1)
		{
			pthread_mutex_unlock(&philosopher->table->table_mtx);
			pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
			return (0);
		}
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		usleep(100);
	}
	return (ft_take_next_fork(philosopher));
}

int	ft_philosopher_eat(t_philosopher *philosopher)
{
	pthread_mutex_lock(&philosopher->table->table_mtx);
	if (philosopher->table->is_finished)
	{
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		return (0);
	}
	pthread_mutex_unlock(&philosopher->table->table_mtx);
	if (!ft_take_fork(philosopher))
		return (0);
	ft_print_action(philosopher, "is eating");
	pthread_mutex_lock(&philosopher->table->table_mtx);
	philosopher->is_eating = 1;
	philosopher->time_last_eat = ft_get_time_in_ms();
	philosopher->eat_count++;
	pthread_mutex_unlock(&philosopher->table->table_mtx);
	ft_usleep(philosopher->table->time_eat, philosopher->table);
	philosopher->is_eating = 0;
	pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
	pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
	return (1);
}

int	ft_philosopher_sleep(t_philosopher *philosopher)
{
	pthread_mutex_lock(&philosopher->table->table_mtx);
	if (philosopher->table->is_finished)
	{
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		return (0);
	}
	pthread_mutex_unlock(&philosopher->table->table_mtx);
	ft_print_action(philosopher, "is sleeping");
	ft_usleep(philosopher->table->time_sleep, philosopher->table);
	return (1);
}

int	ft_philosopher_think(t_philosopher *philosopher)
{
	pthread_mutex_lock(&philosopher->table->table_mtx);
	if (philosopher->table->is_finished)
	{
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		return (0);
	}
	pthread_mutex_unlock(&philosopher->table->table_mtx);
	ft_print_action(philosopher, "is thinking");
	if (philosopher->table->nb_philos != 1)
		if ((!(philosopher->id % 2) && !(philosopher->eat_count % 2))
			|| (philosopher->id % 2 && philosopher->eat_count % 2))
			usleep(philosopher->table->nb_philos * 10);
	return (1);
}
