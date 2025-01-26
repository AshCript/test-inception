/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_routine.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:32:55 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/26 23:12:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

static void	ft_philosopher_eat(t_philosopher *philosopher)
{
	long	elapsed_time;

	pthread_mutex_lock(&philosopher->table->write_mutex);	
	pthread_mutex_lock(&philosopher->first_fork->fork);
	elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
	printf("%ld %d has taken a fork\n", elapsed_time, philosopher->id);
	pthread_mutex_lock(&philosopher->second_fork->fork);
	elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
	printf("%ld %d has taken a fork\n", elapsed_time, philosopher->id);
	ft_set_long(&philosopher->philo_mutex, &philosopher->last_meal_time,
			ft_get_time_in_ms());
	philosopher->meals_eaten_count++;
	elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
	printf("%ld %d is eating\n", elapsed_time, philosopher->id);
	ft_usleep(philosopher->table->time_to_eat, philosopher->table);
	if (philosopher->table->nb_min_eat > 0 &&
			philosopher->meals_eaten_count == philosopher->table->nb_min_eat)
		ft_set_binary(&philosopher->philo_mutex,
				&philosopher->has_eaten_enough, 1);
	pthread_mutex_unlock(&philosopher->second_fork->fork);
	pthread_mutex_unlock(&philosopher->first_fork->fork);
	elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
	printf("%ld %d has put down forks\n", elapsed_time, philosopher->id);
	pthread_mutex_unlock(&philosopher->table->write_mutex);
}

static void	ft_philosopher_sleep(t_philosopher *philosopher)
{
	long	elapsed_time;

	pthread_mutex_lock(&philosopher->table->write_mutex);
	elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
	printf("%ld %d is sleeping\n", elapsed_time, philosopher->id);
	ft_usleep(philosopher->table->time_to_sleep, philosopher->table);
	pthread_mutex_unlock(&philosopher->table->write_mutex);
}

//void	ft_philo_think(t_philosopher *philo)
//{
//	long	elapsed_time;

//	if (ft_should_stop(philo->data))
//		return ;
//	elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
//	printf("%ld %d is thinking\n", elapsed_time, philo->id);
//}

void	*ft_start_simulation(void *data)
{
	t_philosopher	*philosopher;
	philosopher = (t_philosopher *)data;
	ft_wait_all_philosophers(philosopher->table);
	exit(0);
	while (!ft_is_simulation_finished(philosopher->table))
	{
		if (philosopher->has_eaten_enough)
			break ;
		exit(0);
		ft_philosopher_eat(philosopher);
		ft_philosopher_sleep(philosopher);
		//ft_philosopher_think(philosopher);
	}
	return (NULL);
}

void	ft_philo_routine(t_table *table)
{
	int	i;

	i = -1;
	if(!table->nb_min_eat)	
		return ;
	else if (table->nb_philos)
		;
	else
		while (++i < table->nb_philos)
			pthread_create(&table->philosophers[i].thread, NULL,
					ft_start_simulation, &table->philosophers[i]);
	table->start_time = ft_get_time_in_ms();
	ft_set_binary(&table->table_mutex, &table->is_all_philosophers_ready, 1);
	i = -1;
	while (++i < table->nb_philos)
		pthread_join(table->philosophers[i].thread, NULL);
}
