/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_checker.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:11:48 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/05 23:30:22 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

int	ft_is_dead(t_philosopher *philosopher)
{
	pthread_mutex_lock(&philosopher->table->table_mtx);
	pthread_mutex_lock(&philosopher->table->write_mtx);
	if (philosopher->table->is_finished)
	{
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		return (1);
	}
	pthread_mutex_unlock(&philosopher->table->write_mtx);
	pthread_mutex_unlock(&philosopher->table->table_mtx);
	return (0);
}

static long ft_get_elapsed_time(t_philosopher *philosopher)
{
	if (philosopher->time_last_eat != 0)
	{
		return (philosopher->time_last_eat);
	}
	return (ft_get_time_in_ms() - philosopher->table->start_time);
}

void *ft_philo_checker_routine(void *data)
{
    t_table *table = (t_table *)data;
    int 	all_philosophers_have_eaten;
    int 	i;

    while (1)
    {
        // Vérifier si un philosophe est mort
        pthread_mutex_lock(&table->table_mtx);
        for (i = 0; i < table->nb_philos; i++)
        {
            long elapsed_time = ft_get_elapsed_time(&table->philosophers[i]);
			//printf("Philo %d : %ld\n", table->philosophers[i].id, table->philosophers[i].eat_count);
            if (elapsed_time >= table->time_die)
            {
				printf("%ld %ld\n", ft_get_time_in_ms() - table->start_time, table->philosophers[i].time_last_eat);
                table->philosophers[i].is_dead = 1;
                table->is_finished = 1;
                pthread_mutex_unlock(&table->table_mtx);
                pthread_mutex_lock(&table->write_mtx);
                printf("%ld %d died\n", ft_get_time_in_ms() - table->start_time, table->philosophers[i].id);
                pthread_mutex_unlock(&table->write_mtx);
                return (NULL);
            }
        }

        // Vérifier si tous les philosophes ont mangé suffisamment de fois
        if (table->nb_eat > 0)
        {
            all_philosophers_have_eaten = 1;
            for (i = 0; i < table->nb_philos; i++)
            {
                if (table->philosophers[i].eat_count < table->nb_eat)
                {
                    all_philosophers_have_eaten = 0;
                    break;
                }
            }
            if (all_philosophers_have_eaten)
            {
                table->is_finished = 1;
                pthread_mutex_unlock(&table->table_mtx);
                return (NULL);
            }
        }
        pthread_mutex_unlock(&table->table_mtx);

        // Attendre un peu avant de vérifier à nouveau
        usleep(1000); // 1 ms
    }
    return (NULL);
}
