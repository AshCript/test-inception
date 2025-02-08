/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_routine.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:32:55 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/07 00:09:34 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

static void	ft_philosopher_eat(t_philosopher *philosopher)
{
	long	elapsed_time;

	//if (ft_check_death(philosopher))
	//{
	//	pthread_mutex_unlock(&philosopher->table->table_mtx);
	//	pthread_mutex_unlock(&philosopher->table->write_mtx);
	//	return ;
	//}
	//pthread_mutex_lock(&philosopher->table->table_mtx);
	//if (ft_get_time_in_ms() - philosopher->table->start_time - philosopher->id % 2 == 0)
	if (philosopher->id % 2 == 0)
	{
		//ft_usleep(1, philosopher->table); // Hope it works
		pthread_mutex_lock(&philosopher->first_fork->fork_mtx);
		pthread_mutex_lock(&philosopher->table->table_mtx);
		if (philosopher->table->is_finished)
		{
			pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
			return ;
		}
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		pthread_mutex_lock(&philosopher->table->write_mtx);
		elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
		printf("%ld %d has taken a fork\n", elapsed_time, philosopher->id);
		pthread_mutex_unlock(&philosopher->table->write_mtx);
		pthread_mutex_lock(&philosopher->second_fork->fork_mtx);
		pthread_mutex_lock(&philosopher->table->table_mtx);
		if (philosopher->table->is_finished)
		{
			pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
			pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
			return ;
		}
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		pthread_mutex_lock(&philosopher->table->write_mtx);
		//if (ft_check_death(philosopher))
		//{
		//	pthread_mutex_unlock(&philosopher->table->table_mtx);
		//	pthread_mutex_unlock(&philosopher->table->write_mtx);
		//	return ;
		//}
		elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
		printf("%ld %d has taken a fork\n", elapsed_time, philosopher->id);
		pthread_mutex_unlock(&philosopher->table->write_mtx);
		pthread_mutex_lock(&philosopher->table->table_mtx);
		if (philosopher->table->is_finished)
			return ;
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
		printf("%ld %d is eating\n", elapsed_time, philosopher->id);
		pthread_mutex_unlock(&philosopher->table->write_mtx);
		pthread_mutex_lock(&philosopher->philo_mtx);
		philosopher->is_eating = 1;
		pthread_mutex_unlock(&philosopher->philo_mtx);
	}
	else
	{
		pthread_mutex_lock(&philosopher->second_fork->fork_mtx);
		pthread_mutex_lock(&philosopher->table->table_mtx);
		if (philosopher->table->is_finished)
		{
			pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
			return ;
		}
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		pthread_mutex_lock(&philosopher->table->write_mtx);
		elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
		printf("%ld %d has taken a fork\n", elapsed_time, philosopher->id);
		pthread_mutex_unlock(&philosopher->table->write_mtx);
		pthread_mutex_lock(&philosopher->first_fork->fork_mtx);
		pthread_mutex_lock(&philosopher->table->table_mtx);
		if (philosopher->table->is_finished)
		{
			pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
			pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
			return ;
		}
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		pthread_mutex_lock(&philosopher->table->write_mtx);
		elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
		printf("%ld %d has taken a fork\n", elapsed_time, philosopher->id);
		pthread_mutex_unlock(&philosopher->table->write_mtx);
		if (philosopher->table->is_finished)
			return ;
		pthread_mutex_lock(&philosopher->table->write_mtx);
		elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
		printf("%ld %d is eating\n", elapsed_time, philosopher->id);
		pthread_mutex_unlock(&philosopher->table->write_mtx);
		pthread_mutex_lock(&philosopher->philo_mtx);
		philosopher->is_eating = 1;
		pthread_mutex_unlock(&philosopher->philo_mtx);
	}
	//pthread_mutex_lock(&philosopher->table->write_mtx);
	//elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
	//printf("%ld %d is eating\n", elapsed_time, philosopher->id);
	//pthread_mutex_unlock(&philosopher->table->write_mtx);
	//ft_usleep(philosopher->table->time_eat, philosopher->table);
	//pthread_mutex_unlock(&philosopher->table->write_mtx);
	philosopher->time_last_eat = ft_get_time_in_ms();
	philosopher->eat_count++;
	ft_usleep(philosopher->table->time_eat, philosopher->table);
	//philosopher->time_last_eat = ft_get_time_in_ms();
	pthread_mutex_lock(&philosopher->philo_mtx);
	philosopher->is_eating = 0;
	pthread_mutex_unlock(&philosopher->philo_mtx);
	//pthread_mutex_unlock(&philosopher->table->write_mtx);
	//pthread_mutex_unlock(&philosopher->table->table_mtx);
}

static void	ft_philosopher_sleep(t_philosopher *philosopher)
{
	long	elapsed_time;

	//pthread_mutex_lock(&philosopher->table->table_mtx);
	pthread_mutex_lock(&philosopher->table->write_mtx);
	pthread_mutex_lock(&philosopher->table->table_mtx);
	if (philosopher->table->is_finished)
		return ;
	pthread_mutex_unlock(&philosopher->table->table_mtx);
	elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
	printf("%ld %d is sleeping\n", elapsed_time, philosopher->id);
	pthread_mutex_unlock(&philosopher->table->write_mtx);
	//ft_usleep(philosopher->table->time_sleep, philosopher->table);
	pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
	pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
	//pthread_mutex_lock(&philosopher->table->table_mtx);
	ft_usleep(philosopher->table->time_sleep, philosopher->table);
	//pthread_mutex_unlock(&philosopher->table->table_mtx);
}

//static void	ft_philosopher_sleep(t_philosopher *philosopher)
//{
//	long	elapsed_time;

//	pthread_mutex_lock(&philosopher->table->write_mutex);
//	elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
//	printf("%ld %d is sleeping\n", elapsed_time, philosopher->id);
//	ft_usleep(philosopher->table->time_to_sleep, philosopher->table);
//	pthread_mutex_unlock(&philosopher->table->write_mutex);
//}

//void	ft_philo_think(t_philosopher *philo)
//{
//	long	elapsed_time;

//	if (ft_should_stop(philo->data))
//		return ;
//	elapsed_time = ft_get_time_in_ms() - philo->data->start_time;
//	printf("%ld %d is thinking\n", elapsed_time, philo->id);
//}

void	*ft_run_routine(void *data)
{
	t_philosopher	*philosopher;
	int				finished;
	int				nb_eat;
	long			elapsed_time;

	philosopher = (t_philosopher *)data;
	while (!philosopher->table->is_all_philosophers_ready)
		;
	finished = 0;
	while (!finished)
	{
		if (philosopher->id % 2 == 0)
			ft_usleep(10, philosopher->table);
		//pthread_mutex_lock(&philosopher->table->write_mtx);
		nb_eat = philosopher->table->nb_eat;
		//printf("ID : %dNB EAT COUNT: %ld\n\n", philosopher->id, philosopher->eat_count);
		//pthread_mutex_unlock(&philosopher->table->write_mtx);
		//if (nb_eat > 0 && philosopher->eat_count == nb_eat)
		//	break ;
		pthread_mutex_lock(&philosopher->philo_mtx);
		if (philosopher->table->is_finished)
			break ;
		pthread_mutex_unlock(&philosopher->philo_mtx);
		pthread_mutex_lock(&philosopher->table->write_mtx);
		elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
		printf("%ld %d is thinking\n", elapsed_time, philosopher->id);
		pthread_mutex_unlock(&philosopher->table->write_mtx);
		pthread_mutex_lock(&philosopher->table->table_mtx);
		finished = philosopher->table->is_finished;
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		if ((nb_eat > 0 && philosopher->eat_count == nb_eat))
			break ;
		//if (ft_check_death(philosopher))
		//{
		//	pthread_mutex_unlock(&philosopher->table->table_mtx);
		//	pthread_mutex_unlock(&philosopher->table->write_mtx);
		//	break ;
		//}
		ft_philosopher_eat(philosopher);
		pthread_mutex_lock(&philosopher->table->table_mtx);
		if (philosopher->table->is_finished)
		{
			pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
			pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
			pthread_mutex_unlock(&philosopher->table->table_mtx);
			pthread_mutex_unlock(&philosopher->philo_mtx);
			break ;
		}
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		ft_philosopher_sleep(philosopher);
		pthread_mutex_lock(&philosopher->table->table_mtx);
		if (philosopher->table->is_finished)
			break ;
		pthread_mutex_unlock(&philosopher->table->table_mtx);
	}
	return (NULL);
}

void	ft_start_simulation(t_table *table)
{
	int			i;
	pthread_t	philo_checker_thread;

	pthread_create(&philo_checker_thread, NULL, ft_philo_checker_routine, table);
	i = -1;
	while (++i < table->nb_philos)
		pthread_create(&table->philosophers[i].thread, NULL,
			ft_run_routine, &table->philosophers[i]);
	table->start_time = ft_get_time_in_ms();
	pthread_mutex_lock(&table->table_mtx);
	table->is_all_philosophers_ready = 1;
	table->start_time = ft_get_time_in_ms();
	pthread_mutex_unlock(&table->table_mtx);
	i = -1;
	while (++i < table->nb_philos)
		pthread_join(table->philosophers[i].thread, NULL);
	pthread_join(philo_checker_thread, NULL);
}
