/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_destroy.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:18:41 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/16 14:43:45 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

void	ft_free(t_table *table)
{
	int	i;

	i = -1;
	while (++i < table->nb_philos)
		pthread_mutex_destroy(&table->forks[i].fork_mtx);
	free(table->forks);
	free(table->philosophers);
	pthread_mutex_destroy(&table->table_mtx);
	pthread_mutex_destroy(&table->write_mtx);
}
