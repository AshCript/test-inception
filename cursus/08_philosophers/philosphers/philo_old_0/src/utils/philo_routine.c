/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_routine.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:32:55 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/26 13:13:54 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <pthread.h>
#include <stdlib.h> // exit
#include "../../includes/philo.h"

int	ft_should_stop(t_philosophers *philo_data)
{
	int	result;

	pthread_mutex_lock(&philo_data->death_lock);
	result = philo_data->is_dead;
	pthread_mutex_unlock(&philo_data->death_lock);
	return (result);
}

int	ft_is_philo_dead(t_philosopher *philo)
{
	long	current_time;
	long	elapsed_time;

	pthread_mutex_lock(&philo->data->death_lock);
	current_time = ft_get_time_in_ms();
	//printf("%ld\n", current_time - philo->last_meal_time);
	if (current_time - philo->last_meal_time > philo->data->time_to_die)
	{
		if (!philo->data->is_dead)
		{
			philo->data->is_dead = 1;
			elapsed_time = current_time - philo->data->start_time;
			printf("%ld %d died\n", elapsed_time, philo->id);
		}
		pthread_mutex_unlock(&philo->data->death_lock);
		return (1);
	}
	pthread_mutex_unlock(&philo->data->death_lock);
	return (0);
}

void	ft_philo_take_left_fork(t_philosopher *philo)
{
	long	elapsed_time;

	//while (!philo->left_fork)
	//	if (ft_is_philo_dead(philo))
	//	{
	//		philo->data->is_dead = 1;
	//		elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
	//		printf("%ld %d died\n", elapsed_time, philo->id);
	//		exit(0);
	//	}
	pthread_mutex_lock(philo->left_fork);
	elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
	if (ft_should_stop(philo->data))
		return ;
	printf("%ld %d has taken a fork L\n", elapsed_time, philo->id);
}

void	ft_philo_take_right_fork(t_philosopher *philo)
{
	long	elapsed_time;

	//while (!philo->right_fork)
	//	if (ft_is_philo_dead(philo))
	//	{
	//		philo->data->is_dead = 1;
	//		elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
	//		printf("%ld %d died\n", elapsed_time, philo->id);
	//		exit(0);
	//	}
	pthread_mutex_lock(philo->right_fork);
	elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
	if (ft_should_stop(philo->data))
		return ;
	printf("%ld %d has taken a fork R\n", elapsed_time, philo->id);
}

int	ft_handle_one_philosopher(t_philosopher *philo)
{
	//long	elapsed_time;

	if (philo->data->nb_philos == 1)
	{
		ft_philo_take_left_fork(philo);
		while (1)
		{
			if (ft_is_philo_dead(philo))
			{
				//pthread_mutex_lock(&philo->data->death_lock);
				//philo->data->is_dead = 1;
				//pthread_mutex_unlock(&philo->data->death_lock);
				//philo->data->is_dead = 1;
				//elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
				//printf("%ld %d died\n", elapsed_time, philo->id);
				return (1);
			}
		}
	}
	return (0);
}

void	ft_philo_take_fork(t_philosopher *philo)
{
	if (ft_handle_one_philosopher(philo))
		return ;
	if (philo->id % 2 == 0)
	{
		if (ft_is_philo_dead(philo))
			return ;
		ft_philo_take_right_fork(philo);
		if (ft_is_philo_dead(philo))
			return ;
		ft_philo_take_left_fork(philo);
		if (ft_is_philo_dead(philo))
			return ;
	}
	else
	{
		if (ft_is_philo_dead(philo))
			return ;
		ft_philo_take_left_fork(philo);
		if (ft_is_philo_dead(philo))
			return ;
		ft_philo_take_right_fork(philo);
		if (ft_is_philo_dead(philo))
			return ;
	}
}

void	ft_philo_put_down_fork(t_philosopher *philo)
{
	long	elapsed_time;

	if (ft_should_stop(philo->data))
		return ;
	pthread_mutex_unlock(philo->left_fork);
	pthread_mutex_unlock(philo->right_fork);
	if (ft_should_stop(philo->data))
		return ;
	elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
	printf("%ld %d has put down forks\n", elapsed_time, philo->id);
}

void	ft_philo_eat(t_philosopher *philo)
{
	long	elapsed_time;
	
	if (ft_should_stop(philo->data))
		return ;
	//ft_philo_take_fork(philo);
	pthread_mutex_lock(&philo->data->death_lock);
	philo->last_meal_time = ft_get_time_in_ms();
	philo->meals_eaten_count++;
	elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
	printf("%ld %d is eating\n", elapsed_time, philo->id);
	pthread_mutex_unlock(&philo->data->death_lock);
	ft_usleep(philo->data->time_to_eat);
	ft_philo_put_down_fork(philo);
}

void	ft_philo_sleep(t_philosopher *philo)
{
	long	elapsed_time;

	if (ft_should_stop(philo->data))
		return ;
	elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
	printf("%ld %d is sleeping\n", elapsed_time, philo->id);
	ft_usleep(philo->data->time_to_sleep);
}

void	ft_philo_think(t_philosopher *philo)
{
	long	elapsed_time;

	if (ft_should_stop(philo->data))
		return ;
	elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
	printf("%ld %d is thinking\n", elapsed_time, philo->id);
}

void	*ft_philo_routine(void *arg)
{
	t_philosopher	*philo;

	philo = (t_philosopher *)arg;
	if (philo->id % 2 == 0)
		ft_usleep(philo->data->time_to_eat / 10);
	while (!ft_should_stop(philo->data))
	{
		if (!philo->data->is_dead)
		{
			ft_philo_take_fork(philo);
			//ft_philo_eat(philo);
			//ft_philo_sleep(philo);
			//ft_philo_think(philo);
			if (ft_is_philo_dead(philo))
			{
				pthread_mutex_lock(&philo->data->death_lock);
				//printf("%d died\n", philo->id);
				philo->data->is_dead = 1;
				pthread_mutex_unlock(&philo->data->death_lock);
				break;
			}
			//ft_philo_take_fork(philo);
			//exit(0);
			ft_philo_eat(philo);
			if (ft_should_stop(philo->data))
				break;
			ft_philo_sleep(philo);
			if (ft_should_stop(philo->data))
				break;
			ft_philo_think(philo);
			if (ft_should_stop(philo->data))
				break;
		}
	}
	return (NULL);
}
