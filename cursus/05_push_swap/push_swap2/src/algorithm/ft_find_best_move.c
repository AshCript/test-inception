/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_best_move.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/23 09:43:39 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/23 16:07:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void ft_set_cheapest_node(t_node *stack)
{
    int     cheapest_cost;
    t_node  *cheapest_node;
    int     total_cost;

    cheapest_cost = 2147483647;
    cheapest_node = NULL;
    while (stack)
    {
        total_cost = ft_abs(stack->cost) + ft_abs(stack->target->cost);
        if (total_cost < cheapest_cost)
        {
            cheapest_cost = total_cost;
            cheapest_node = stack;
        }
        stack = stack->next;
    }
    if (cheapest_node)
        cheapest_node->is_cheapest = 1;
}

static void  ft_calculate_cost(t_node *stack, int stack_len)
{
    int cost;

    cost = stack->current_position;
    if (cost > stack_len / 2)
        cost -= stack_len;
    stack->cost = cost;
}

static void ft_calculate_costs(t_node *stack)
{
    int stack_len;

    stack_len = ft_stack_length(stack);
    while (stack)
    {
        ft_calculate_cost(stack, stack_len);
        if (stack->current_position < stack_len / 2)
            stack->is_half_up = 1;
        else
            stack->is_half_up = 0;
        stack = stack->next;
    }
}

void ft_find_best_move(t_node *stack_src, t_node *stack_dest)
{
    ft_calculate_costs(stack_dest);
    ft_calculate_costs(stack_src);
    ft_set_cheapest_node(stack_src);
}