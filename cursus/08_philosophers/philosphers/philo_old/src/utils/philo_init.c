/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:18:41 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/26 08:56:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

//int	start_philo_threads()
//{
//	t_philosopher *philosopher;

//	philosopher = (t_philosopher *)args;
//	return (NULL);
//}

//int	ft_init_philosophers(t_philosophers *philo_data)
//{
//	int	i;
//	int	malloc_size;
//	int	idx_fork;

//	i = -1;
//	malloc_size = sizeof(t_philosopher) * philo_data->nb_philos;
//	philo_data->philo_list = (t_philosopher *)malloc(malloc_size);
//	if (!philo_data->philo_list)
//		return (1);
//	while (++i < philo_data->nb_philos)
//	{
//		idx_fork = (i + 1) % &philo_data->nb_philos;
//		philo_data->philo_list[i].id = i;
//		philo_data->philo_list[i].meals_eaten = 0;
//		philo_data->philo_list[i].last_meal_time = 0;
//		philo_data->philo_list[i].data = philo_data;
//		philo_data->philo_list[i].left_fork = &philo_data->forks[i];
//		philo_data->philo_list[i].right_fork = &philo_data->forks[idx_fork];
//	}
//	return (0);
//}
