/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:18:41 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/07 00:06:07 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

static int	ft_is_valid_numeric(char *s)
{
	while ((*s >= 9 && *s <= 13) || *s == 32)
		s++;
	if (*s == '+')
		s++;
	else if (*s == '-')
		return (0);
	if (!ft_isdigit(*s))
		return (0);
	while (*s)
	{
		if (ft_isdigit(*s))
			s++;
		else
			break ;
	}
	return (!0);
}

int	ft_check_params(int argc, char **argv)
{
	int	i;

	i = 0;
	if (argc < 5 || argc > 6)
		return (0);
	while (argv[++i])
		if (!ft_is_valid_numeric(argv[i]) || ft_atol(argv[i]) <= 0)
			return (0);
	return (!0);
}

void	ft_init_table(t_table *table, char **argv)
{
	table->nb_philos = ft_atol(argv[1]);
	table->time_die = ft_atol(argv[2]);
	table->time_eat = ft_atol(argv[3]);
	table->time_sleep = ft_atol(argv[4]);
	if (argv[5])
		table->nb_eat = ft_atol(argv[5]);
	else
		table->nb_eat = -1;
	table->is_finished = 0;
	table->is_all_philosophers_ready = 0;
	table->philosophers = malloc(sizeof(t_philosopher) * table->nb_philos);
	if (!table->philosophers)
		return ;
	table->forks = malloc(sizeof(t_fork) * table->nb_philos);
	if (!table->forks)
	{
		free(table->philosophers);
		return ;
	}
	pthread_mutex_init(&table->table_mtx, NULL);
	pthread_mutex_init(&table->write_mtx, NULL);
}

//static void	ft_link_forks(t_philosopher *philosopher, t_fork *forks, int pos)
//{
//	int	nb_philos;

//	nb_philos = philosopher->table->nb_philos;
//	philosopher->first_fork = &forks[(pos + 1) % nb_philos];
//	philosopher->second_fork = &forks[pos];
//	if (philosopher->id % 2 == 0)
//	{
//		philosopher->first_fork = &forks[pos];
//		philosopher->second_fork = &forks[(pos + 1) % nb_philos];
//	}
//}

int	ft_init_philosophers(t_table *table)
{
	int				i;
	t_philosopher	*philosopher;
	int				n;

	i = -1;
	n = table->nb_philos;
	while (++i < n)
	{
		philosopher = table->philosophers + i;
		philosopher->id = i + 1;
		philosopher->is_dead = 0;
		philosopher->eat_count = 0;
		philosopher->time_last_eat = 0;
		philosopher->is_eating = 0;
		philosopher->table = table;
		philosopher->fork = &table->forks[i];
		philosopher->first_fork = &table->forks[i];
		philosopher->second_fork = &table->forks[(i + 1) % n];
		if (philosopher->id % 2 == 1)
		{
			philosopher->first_fork = &table->forks[(i + 1) % n];
			philosopher->second_fork = &table->forks[i];
		}
		pthread_mutex_init(&philosopher->fork->fork_mtx, NULL);
		philosopher->fork->id = i;
		pthread_mutex_init(&philosopher->philo_mtx, NULL);
	}
	return (1);
}
