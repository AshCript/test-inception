/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_append_node_into_stack.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 06:57:32 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 13:35:43 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_append_node_into_stack(t_node **stack, t_node *node)
{
	t_node	*last_node;

	last_node = ft_get_last_stack_node(*stack);
	last_node->next = node;
	node->prev = last_node;
}
