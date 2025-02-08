/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_routine.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:32:55 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/09 00:45:32 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

static void ft_print_status(t_philosopher *philosopher, const char *status)
{
    long elapsed_time;

    pthread_mutex_lock(&philosopher->table->write_mtx);
    elapsed_time = ft_get_time_in_ms() - philosopher->table->start_time;
    printf("%ld %d %s\n", elapsed_time, philosopher->id, status);
    pthread_mutex_unlock(&philosopher->table->write_mtx);
}

static void ft_take_forks(t_philosopher *philosopher)
{
    if (philosopher->id % 2 == 0)
    {
        pthread_mutex_lock(&philosopher->first_fork->fork_mtx);
		if (philosopher->table->is_finished)
		{
			pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
			return ;
		}
        ft_print_status(philosopher, "has taken a fork");
        pthread_mutex_lock(&philosopher->second_fork->fork_mtx);
		if (philosopher->table->is_finished)
		{
			pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
			pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
			return ;
		}

        ft_print_status(philosopher, "has taken a fork");
    }
    else
    {
        pthread_mutex_lock(&philosopher->second_fork->fork_mtx);
		if (philosopher->table->is_finished)
		{
			pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
			return ;
		}
        ft_print_status(philosopher, "has taken a fork");
        pthread_mutex_lock(&philosopher->first_fork->fork_mtx);
		if (philosopher->table->is_finished)
		{
			pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
			pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
			return ;
		}
        ft_print_status(philosopher, "has taken a fork");
    }
}

static void ft_release_forks(t_philosopher *philosopher)
{
    pthread_mutex_unlock(&philosopher->first_fork->fork_mtx);
    pthread_mutex_unlock(&philosopher->second_fork->fork_mtx);
}

static void ft_philosopher_eat(t_philosopher *philosopher)
{
    pthread_mutex_lock(&philosopher->table->table_mtx);
    if (philosopher->table->is_finished)
    {
        pthread_mutex_unlock(&philosopher->table->table_mtx);
        return;
    }
    pthread_mutex_unlock(&philosopher->table->table_mtx);

    ft_take_forks(philosopher);

    pthread_mutex_lock(&philosopher->table->table_mtx);
    if (philosopher->table->is_finished)
    {
        ft_release_forks(philosopher);
        pthread_mutex_unlock(&philosopher->table->table_mtx);
        return;
    }
    pthread_mutex_unlock(&philosopher->table->table_mtx);

    ft_print_status(philosopher, "is eating");

    pthread_mutex_lock(&philosopher->philo_mtx);
    philosopher->is_eating = 1;
    philosopher->time_last_eat = ft_get_time_in_ms();
    philosopher->eat_count++;
    pthread_mutex_unlock(&philosopher->philo_mtx);

    ft_usleep(philosopher->table->time_eat, philosopher->table);

    pthread_mutex_lock(&philosopher->philo_mtx);
    philosopher->is_eating = 0;
    pthread_mutex_unlock(&philosopher->philo_mtx);

    ft_release_forks(philosopher);
}

static void ft_philosopher_sleep(t_philosopher *philosopher)
{
	if (philosopher->table->is_finished)
		return ;
    ft_print_status(philosopher, "is sleeping");
    ft_usleep(philosopher->table->time_sleep, philosopher->table);
}

void *ft_run_routine(void *data)
{
    t_philosopher *philosopher = (t_philosopher *)data;

    while (!philosopher->table->is_all_philosophers_ready)
        ;

    while (1)
    {
        pthread_mutex_lock(&philosopher->table->table_mtx);
        if (philosopher->table->is_finished)
        {
            pthread_mutex_unlock(&philosopher->table->table_mtx);
            break;
        }
        pthread_mutex_unlock(&philosopher->table->table_mtx);

        ft_print_status(philosopher, "is thinking");

        if (philosopher->id % 2 == 0 && philosopher->eat_count == 0)
            ft_usleep(2, philosopher->table);

        if (philosopher->table->nb_eat > 0 && philosopher->eat_count >= philosopher->table->nb_eat)
            break;

        ft_philosopher_eat(philosopher);
        ft_philosopher_sleep(philosopher);
    }
    return NULL;
}

void ft_start_simulation(t_table *table)
{
    int i;
    pthread_t philo_checker_thread;

    //if (pthread_create(&philo_checker_thread, NULL, ft_philo_checker_routine, table) != 0)
    //{
    //    printf("Error: Failed to create checker thread.\n");
    //    return;
    //}

    for (i = 0; i < table->nb_philos; i++)
    {
        if (pthread_create(&table->philosophers[i].thread, NULL, ft_run_routine, &table->philosophers[i]) != 0)
        {
            printf("Error: Failed to create philosopher thread %d.\n", i);
            return;
        }
    }
	if (pthread_create(&philo_checker_thread, NULL, ft_philo_checker_routine, table) != 0)
	{
		printf("Error!\n");
		return ;
	}

	pthread_mutex_lock(&table->table_mtx);
    table->start_time = ft_get_time_in_ms();
	i = -1;
	while (++i < table->nb_philos)
		table->philosophers[i].time_last_eat = table->start_time;
    table->is_all_philosophers_ready = 1;
    pthread_mutex_unlock(&table->table_mtx);

    for (i = 0; i < table->nb_philos; i++)
        pthread_join(table->philosophers[i].thread, NULL);

    pthread_join(philo_checker_thread, NULL);
	ft_free(table);
}
