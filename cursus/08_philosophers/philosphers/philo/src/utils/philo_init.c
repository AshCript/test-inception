/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:18:41 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/26 23:09:50 by as-rakot         ###   ########.fr       */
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

int	ft_init_table(t_table *table, char **argv)
{
	table->nb_philos = ft_atol(argv[1]);
	table->time_to_die = ft_atol(argv[2]);
	table->time_to_eat = ft_atol(argv[3]);
	table->time_to_sleep = ft_atol(argv[4]);
	if (argv[5])
		table->nb_min_eat = ft_atol(argv[5]);
	else
		table->nb_min_eat = -1;
	return (0);
}

static void	ft_link_forks(t_philosopher *philosopher, t_fork *forks, int pos)
{
	int	nb_philos;

	nb_philos = philosopher->table->nb_philos;
	philosopher->first_fork = &forks[(pos + 1) % nb_philos];
	philosopher->second_fork = &forks[pos];
	if (philosopher->id % 2 == 0)
	{
		philosopher->first_fork = &forks[pos];
		philosopher->second_fork = &forks[(pos + 1) % nb_philos];
	}
}

static void	ft_init_philo_data(t_table *table)
{
	int				i;
	t_philosopher	*philosopher;

	i = -1;
	while (++i < table->nb_philos)
	{
		philosopher = table->philosophers + i;
		philosopher->id = i + 1;
		philosopher->meals_eaten_count = 0;
		philosopher->has_eaten_enough = 0;
		//philosopher->las_meal_time = ;
		//philosopher->thread = ;
		philosopher->table = table;
		pthread_mutex_init(&philosopher->philo_mutex, NULL);
		ft_link_forks(philosopher, table->forks, i);
	}
}

int	ft_init_philosophers(t_table *table)
{
	int	i;

	i = -1;
	table->is_finished = 0;
	table->is_all_philosophers_ready = 0;
	table->philosophers = malloc(sizeof(t_philosopher) * table->nb_philos);
	pthread_mutex_init(&table->table_mutex, NULL);
	pthread_mutex_init(&table->write_mutex, NULL);
	if (!table->philosophers)
		return (!0);
	table->forks = malloc(sizeof(t_fork) * table->nb_philos);
	if (!table->forks)
	{
		free(table->philosophers);
		return (!0);
	}
	while (++i < table->nb_philos)
	{
		pthread_mutex_init(&table->forks[i].fork, NULL);
		table->forks[i].fork_id = i;
	}
	ft_init_philo_data(table);
	return (0);
}


