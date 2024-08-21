/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_init_node.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 06:59:32 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 14:29:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_init_node(t_node *node, int value)
{
	node->next = NULL;
	node->prev = NULL;
	node->target = NULL;
	node->index = 0;
	node->current_position = 0;
	node->value = value;
	node->cost = 0;
	node->is_cheapest = 0;
	node->is_half_up = 0;
}
