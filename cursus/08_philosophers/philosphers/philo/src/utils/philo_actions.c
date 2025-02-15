/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_actions.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 15:37:16 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/15 17:28:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

void	ft_print_action(t_philosopher *philosopher, const char *status)
{
	long	elapsed;

	pthread_mutex_lock(&philosopher->table->write_mtx);
	if (philosopher->table->is_finished)
	{
		pthread_mutex_unlock(&philosopher->table->write_mtx);
		return ;
	}
	elapsed = ft_get_time_in_ms() - philosopher->table->start_time;
	printf("%ld %d %s\n", elapsed, philosopher->id, status);
	pthread_mutex_unlock(&philosopher->table->write_mtx);
}

static void	ft_take_forks(t_philosopher *philosopher)
{
	if (philosopher->id % 2 == 0)
	{
		pthread_mutex_lock(&philosopher->first_fork->fork_mtx);
		if (philosopher->table->is_finished)
			return ;
		ft_print_action(philosopher, "has taken a fork");
		pthread_mutex_lock(&philosopher->second_fork->fork_mtx);
		if (philosopher->table->is_finished)
			return ;
		ft_print_action(philosopher, "has taken a fork");
	}
	else
	{
		pthread_mutex_lock(&philosopher->second_fork->fork_mtx);
		if (philosopher->table->is_finished)
			return ;
		ft_print_action(philosopher, "has taken a fork");
		pthread_mutex_lock(&philosopher->first_fork->fork_mtx);
		if (philosopher->table->is_finished)
			return ;
		ft_print_action(philosopher, "has taken a fork");
	}
}

void	ft_philosopher_eat(t_philosopher *philosopher)
{
	if (philosopher->table->is_finished)
		return ;
	ft_take_forks(philosopher);
	pthread_mutex_lock(&philosopher->table->table_mtx);
	if (philosopher->table->is_finished)
	{
		pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
		pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		return ;
	}
	pthread_mutex_unlock(&philosopher->table->table_mtx);
	ft_print_action(philosopher, "is eating");
	pthread_mutex_lock(&philosopher->philo_mtx);
	philosopher->is_eating = 1;
	philosopher->time_last_eat = ft_get_time_in_ms();
	philosopher->eat_count++;
	pthread_mutex_unlock(&philosopher->philo_mtx);
	ft_usleep(philosopher->table->time_eat, philosopher->table);
	pthread_mutex_lock(&philosopher->philo_mtx);
	philosopher->is_eating = 0;
	pthread_mutex_unlock(&philosopher->philo_mtx);
	pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
	pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
}

void	ft_philosopher_sleep(t_philosopher *philosopher)
{
	if (philosopher->table->is_finished)
		return ;
	ft_print_action(philosopher, "is sleeping");
	ft_usleep(philosopher->table->time_sleep, philosopher->table);
}

void	ft_philosopher_think(t_philosopher *philosopher)
{
	if (philosopher->table->is_finished)
		return ;
	ft_print_action(philosopher, "is thinking");
}
