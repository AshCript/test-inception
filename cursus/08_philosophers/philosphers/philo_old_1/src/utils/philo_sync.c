/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_sync.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/26 18:18:09 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/26 23:19:25 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

void	ft_wait_all_philosophers(t_table *table)
{
	while (!ft_get_binary(&table->table_mutex,
				&table->is_all_philosophers_ready))
		;
}
