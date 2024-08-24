/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_update_stack_positions.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 14:31:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/23 12:15:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	ft_reset_stack_costs(t_node *stack)
{
	while (stack)
	{
		stack->cost = 0;
		stack = stack->next;
	}
}

static void	ft_reset_stack_is_cheapest(t_node *stack)
{
	while (stack)
	{
		stack->is_cheapest = 0;
		stack = stack->next;
	}
}

void	ft_update_stack_positions(t_node *stack)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		stack->current_position = pos++;
		ft_reset_stack_costs(stack);
		ft_reset_stack_is_cheapest(stack);
		stack = stack->next;
	}
}
