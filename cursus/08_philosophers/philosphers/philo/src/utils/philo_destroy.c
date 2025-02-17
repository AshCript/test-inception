/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_destroy.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 14:18:41 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/17 02:21:19 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

void	ft_free(t_table *table)
{
	free(table->forks);
	free(table->philosophers);
	pthread_mutex_destroy(&table->table_mtx);
}
