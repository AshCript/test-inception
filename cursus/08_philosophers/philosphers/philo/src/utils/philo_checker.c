/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_checker.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:11:48 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/09 13:23:19 by as-rakot         ###   ########.fr       */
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

static void	ft_release_others_forks(t_table *table)
{
	int	i;

	i = -1;
	while (++i < table->nb_philos)
	{
		if (table->philosophers[i].is_dead)
		{
			pthread_mutex_unlock(&table->philosophers[i].first_fork->fork_mtx);
			pthread_mutex_unlock(&table->philosophers[i].second_fork->fork_mtx);
		}
	}
}

void *ft_philo_checker_routine(void *data)
{
    t_table *table;
    int 	all_philosophers_have_eaten;
    int 	i;
	int		elapsed;

	table = (t_table *)data;
    while (1)
    {
		pthread_mutex_lock(&table->table_mtx);
		i = -1;
		while (++i < table->nb_philos)
		{
			pthread_mutex_lock(&table->philosophers[i].philo_mtx);
			elapsed = ft_get_time_in_ms() - table->philosophers[i].time_last_eat;
			pthread_mutex_unlock(&table->philosophers[i].philo_mtx);
			if (elapsed >= table->time_die)
			{
				table->philosophers[i].is_dead = 1;
				table->is_finished = 1;
				pthread_mutex_unlock(&table->table_mtx);
				pthread_mutex_lock(&table->write_mtx);
				printf("%ld %d died\n", ft_get_time_in_ms() - table->start_time, table->philosophers[i].id);
				pthread_mutex_unlock(&table->philosophers[i].first_fork->fork_mtx);
				pthread_mutex_unlock(&table->philosophers[i].second_fork->fork_mtx);
				ft_release_others_forks(table);
				pthread_mutex_unlock(&table->philosophers[i].philo_mtx);
				return (NULL);
			}
		}
        if (table->nb_eat > 0)
        {
            all_philosophers_have_eaten = 1;
			i = -1;
            while (++i < table->nb_philos)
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
