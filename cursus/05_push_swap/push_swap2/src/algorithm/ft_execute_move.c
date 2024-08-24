/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_execute_move.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/23 10:44:15 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/24 12:01:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	ft_move_both_stack(t_node **src, t_node **dest, int *cs, int *cd)
{
	while (*cs > 0 && *cd > 0)
	{
		ft_rotate_all(src, dest);
		(*cs)--;
		(*cd)--;
	}
	while (*cs < 0 && *cd < 0)
	{
		ft_reverse_rotate_all(src, dest);
		(*cs)++;
		(*cd)++;
	}
}

static void	ft_move_one_stack(t_node **stack, int *cost, int stack_id)
{
	while (*cost > 0)
	{
		ft_rotate(stack, stack_id);
		(*cost)--;
	}
	while (*cost < 0)
	{
		ft_reverse_rotate(stack, stack_id);
		(*cost)++;
	}
}

static void	ft_move(t_node *cheapest, t_node **stack_src, t_node **stack_dest)
{
	int	src_cost;
	int	dest_cost;

	src_cost = cheapest->cost;
	dest_cost = cheapest->target->cost;
	ft_move_both_stack(stack_src, stack_dest, &src_cost, &dest_cost);
	ft_move_one_stack(stack_src, &src_cost, 1);
	ft_move_one_stack(stack_dest, &dest_cost, 0);
	ft_push(stack_src, stack_dest, 0);
}

void	ft_execute_move(t_node **stack_src, t_node **stack_dest)
{
	t_node	*current_node;

	current_node = *stack_src;
	while (current_node)
	{
		if (current_node->is_cheapest)
		{
			ft_move(current_node, stack_src, stack_dest);
			break ;
		}
		current_node = current_node->next;
	}
}
