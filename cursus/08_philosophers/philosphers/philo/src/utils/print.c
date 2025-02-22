/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 18:01:47 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/22 18:12:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

void	ft_print_action(t_philosopher *philosopher, const char *status)
{
	long	elapsed;

	pthread_mutex_lock(&philosopher->table->table_mtx);
	if (philosopher->table->is_finished)
	{
		pthread_mutex_unlock(&philosopher->table->table_mtx);
		return ;
	}
	elapsed = ft_get_time_in_ms() - philosopher->table->start_time;
	printf("%ld %d %s\n", elapsed, philosopher->id, status);
	pthread_mutex_unlock(&philosopher->table->table_mtx);
}
