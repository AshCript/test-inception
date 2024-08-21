/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_last_stack_index.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 12:12:08 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 12:51:50 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	ft_get_last_stack_index(t_node *node)
{
	int	index;

	index = 0;
	while (node)
	{
		index = node->index;
		node = node->next;
	}
	return (index);
}
