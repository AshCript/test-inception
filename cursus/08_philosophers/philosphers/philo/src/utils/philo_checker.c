/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_checker.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:11:48 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/06 23:58:22 by as-rakot         ###   ########.fr       */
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
	long	elapsed;

	pthread_mutex_lock(&philosopher->philo_mtx);
	//printf("TIME LAST EAT %ld\n", philosopher->time_last_eat);
	if (philosopher->time_last_eat > 0)
		//printf("efa > 0\n");
		elapsed = ft_get_time_in_ms() - philosopher->time_last_eat; // - philosopher->table->start_time;
		//printf("ELAPSED : %ld\n", elapsed);
	else
		elapsed = ft_get_time_in_ms() - philosopher->table->start_time;
	//printf("ELAPSED : %ld %ld", philosopher->time_last_eat - philosopher->table->start_time, ft_get_time_in_ms() - philosopher->table->start_time);
	pthread_mutex_unlock(&philosopher->philo_mtx);
	return (elapsed);
}

void *ft_philo_checker_routine(void *data)
{
    t_table *table = (t_table *)data;
    int 	all_philosophers_have_eaten;
    int 	i;
	int		is_eating;

    while (1)
    {
		ft_usleep(2, table);
        pthread_mutex_lock(&table->table_mtx);
        for (i = 0; i < table->nb_philos; i++)
        {
            //long elapsed_time = ft_get_elapsed_time(&table->philosophers[i]);
			pthread_mutex_lock(&table->philosophers[i].philo_mtx);
			is_eating = table->philosophers[i].is_eating;
			pthread_mutex_unlock(&table->philosophers[i].philo_mtx);
			//printf("Philo %d : %ld, elapsed : %ld\n", table->philosophers[i].id, table->philosophers[i].eat_count, elapsed_time);
            if (!is_eating  && ft_get_elapsed_time(&table->philosophers[i]) >= table->time_die)
            {
				//printf("%ld %ld\n", ft_get_time_in_ms() - table->start_time, table->philosophers[i].time_last_eat);
                table->philosophers[i].is_dead = 1;
                table->is_finished = 1;
                pthread_mutex_unlock(&table->table_mtx);
                pthread_mutex_lock(&table->write_mtx);
                printf("%ld %d died\n", ft_get_time_in_ms() - table->start_time, table->philosophers[i].id);
                pthread_mutex_unlock(&table->write_mtx);
                return (NULL);
            }
        }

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
    }
    return (NULL);
}
