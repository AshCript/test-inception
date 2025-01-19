/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_routine.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:32:55 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/19 17:45:03 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <pthread.h>
#include "../../includes/philo.h"

void	ft_philo_take_left_fork(t_philosopher *philo)
{
	pthread_mutex_lock(philo->left_fork);
	printf("%d has taken a fork\n", philo->id);
	//pthread_mutex_lock(philo->right_fork)
	//printf("%d has taken a fork\n", philo->id);
}

void	ft_philo_take_right_fork(t_philosopher *philo)
{
	pthread_mutex_lock(philo->right_fork);
	printf("%d has taken a fork\n", philo->id);
}

void	ft_philo_take_fork(t_philosopher *philo)
{
	if (philo->id % 2 == 0)
	{
		pthread_mutex_lock(philo->right_fork);
		printf("%d has taken a fork\n", philo->id);
		pthread_mutex_lock(philo->left_fork);
		printf("%d has taken a fork\n", philo->id);
	}
	else
	{
		pthread_mutex_lock(philo->left_fork);
		printf("%d has taken a fork\n", philo->id);
		pthread_mutex_lock(philo->right_fork);
		printf("%d has taken a fork\n", philo->id);
	}
}

void	ft_philo_put_down_fork(t_philosopher *philo)
{
	pthread_mutex_unlock(philo->left_fork);
	pthread_mutex_unlock(philo->right_fork);
	printf("%d has put down forks\n", philo->id);
}

void	ft_philo_eat(t_philosopher *philo)
{
	ft_philo_take_fork(philo);
	philo->last_meal_time = ft_get_time_in_ms();
	philo->meal_count++;
	printf("%d is eating\n", philo->id);
	ft_usleep(philo->data->time_to_eat);
	ft_philo_put_down_fork(philo);
}

void	ft_philo_sleep(t_philosopher *philo)
{
	printf("%d is sleeping\n", philo->id);
	ft_usleep(philo->data->time_to_sleep);
}

void	ft_philo_think(t_philosopher *philo)
{
	printf("%d is thinking", philo->id)
}

int	ft_is_philo_dead(t_philosopher *philo)
{
	long	current_time;

	current_time = ft_get_time_in_ms();
	if (current_time - philo->last_meal_time > philo->data->time_to_die)
		return (1);
	return (0);
}


void	*ft_philo_routine(void *arg)
{
	t_philosopher	*philosophers;

	philosophers = (t_philosopher *)arg;
	while (1)
	{
		
	}
	return (NULL);
}
