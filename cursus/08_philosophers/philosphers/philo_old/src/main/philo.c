/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:27:33 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/26 14:09:00 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <pthread.h>
#include <sys/time.h>
#include <unistd.h>
#include "../../includes/philo.h"

static void	ft_print_usage(void)
{
	printf("\n\n+------------------------------------------------------");
	printf("-----------------+\n");
	printf("| USAGE :\t\t\t\t\t\t\t\t|\n");
	printf("|\t./philo  \033[1;36m<n>\033[0m  \033[1;36m<t_die>\033[0m  \033[1;36m<t_eat>\033[0m  \033[1;36m<t_sleep>\033[0m  \033[1;37m[<eating_count>]\033[0m\t|\n");
	printf("|\t\t\t\t\t\t\t\t\t|\n");
	printf("| \033[1;36m<n>\033[0m       :\t");
	printf("The \033[1;4;37mnumber of philosophers\033[0m.");
	printf("\t\t\t\t|\n|\t\t\t\t\t\t\t\t\t|\n");
	printf("| \033[1;36m<t_die>\033[0m   :\t");
	printf("The time after which a philosopher \033[1;4;37mshould die\033[0m if he doesn't eat.\n");
	printf("\t|\n|\t\t\t\t\t\t\t\t\t|\n");
	printf("| \033[1;36m<t_eat>\033[0m   :\t");
	printf("The time a philosopher \033[1;4;37meats\033[0m after taking the two forks.\n");
	printf("\t|\n|\t\t\t\t\t\t\t\t\t|\n");
	printf("| \033[1;36m<t_sleep>\033[0m :\t");
	printf("The time a philosopher \033[1;4;37msleeps\033[0m before waiting for two forks again.\n");
	printf("\t|\n|\t\t\t\t\t\t\t\t\t|\n");
	printf("| \033[1;36m[<eating_count>]\033[0m :\t");
	printf("The program \033[1;4;37mstops\033[0m when all philosophers reach the eating_count number.\n");
	printf("\n+-------------------------------------------------------");
	printf("----------------+\n\n\n");
}

static int	ft_is_numeric(char *s)
{
	while (*s)
	{
		if (!ft_isdigit(*s))
			return (0);
		s++;
	}
	return (!0);
}

static int	ft_check_params(int argc, char **argv)
{
	int	i;

	i = 1;
	if (argc < 5 || argc > 6)
		return (0);
	while (argv[i])
	{
		if (!ft_is_numeric(argv[i]) || ft_atoi(argv[i]) <= 0)
			return (0);
		i++;
	}
	return (!0);
}

static int	ft_init_philo_data(t_philosophers *philo_data, char **argv)
{
	int	i;
	int	min_eat;

	i = -1;
	if (argv[5])
		min_eat = ft_atoi(argv[5]);
	else
		min_eat = -1;
	philo_data->nb_philos = ft_atoi(argv[1]);
	philo_data->time_to_die = ft_atoi(argv[2]);
	philo_data->time_to_eat = ft_atoi(argv[3]);
	philo_data->time_to_sleep = ft_atoi(argv[4]);
	philo_data->nb_min_eat = min_eat;
	philo_data->is_dead = 0;
	philo_data->start_time = ft_get_time_in_ms();
	philo_data->forks = (t_mtx *)malloc(sizeof(t_mtx) * philo_data->nb_philos);
	if (!philo_data->forks)
		return (1);
	while (++i < philo_data->nb_philos)
		pthread_mutex_init(&philo_data->forks[i], NULL);
	pthread_mutex_init(&philo_data->write_lock, NULL);
	pthread_mutex_init(&philo_data->death_lock, NULL);
	return (0);
}

static int	ft_init_philosophers(t_philosophers *p_data)
{
	int	i;
	int	nb_philo;

	nb_philo = p_data->nb_philos;
	i = -1;
	p_data->philo_list = malloc(sizeof(t_philosopher) * nb_philo);
	if (!p_data->philo_list)
		return (1);
	while (++i < nb_philo)
	{
		p_data->philo_list[i].id = i + 1;
		p_data->philo_list[i].meals_eaten_count = 0;
		p_data->philo_list[i].last_meal_time = p_data->start_time;
		p_data->philo_list[i].left_fork = &p_data->forks[i];
		p_data->philo_list[i].right_fork = &p_data->forks[(i + 1) % nb_philo];
		p_data->philo_list[i].data = p_data;
	}
	return (0);
}

static void	ft_destroy_philo_data(t_philosophers *p_data)
{
	int	i;

	i = -1;
	while (++i < p_data->nb_philos)
		pthread_mutex_destroy(&p_data->forks[i]);
	pthread_mutex_destroy(&p_data->write_lock);
	pthread_mutex_destroy(&p_data->death_lock);
	free(p_data->forks);
}

static void	ft_destroy_philosophers(t_philosophers *p_data)
{
	if (p_data->philo_list)
		free(p_data->philo_list);
}

static int	ft_start_simulation(t_philosophers *p_data)
{
	int	i;

	i = -1;
	while (++i < p_data->nb_philos)
		if (pthread_create(&p_data->philo_list[i].thread, NULL, ft_philo_routine, &p_data->philo_list[i]) != 0)
			return (1);
	i = -1;
	while (++i < p_data->nb_philos)
		pthread_join(p_data->philo_list[i].thread, NULL);
	return (0);
}

int	main(int argc, char **argv)
{
	t_philosophers	philo_data;

	if (!ft_check_params(argc, argv))
	{
		ft_print_usage();
		return (1);
	}
	if (ft_init_philo_data(&philo_data, argv) != 0)
	{
		printf("Error: Failed to initialize philosophers' data.\n");
		return (1);
	}
	if (ft_init_philosophers(&philo_data) != 0)
	{
		printf("Error: Failed to initialize philosophers.\n");
		ft_destroy_philo_data(&philo_data);
		return (1);
	}
	if (ft_start_simulation(&philo_data) != 0)
	{
		printf("Error: Simulation failed.\n");
	}
	ft_destroy_philosophers(&philo_data);
	ft_destroy_philo_data(&philo_data);
	return (0);
}
