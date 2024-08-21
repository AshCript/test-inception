/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_append_node_into_stack.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 06:57:32 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 06:59:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_append_node_into_stack(t_node *stack, t_node *node)
{
	while (stack->next)
		stack = stack->next;
	stack->next = node;
	node->prev = stack;
	// node->target = NULL;
}
