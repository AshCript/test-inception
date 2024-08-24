/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_execute_move.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/23 10:44:15 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/23 16:03:03 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void ft_move(t_node *cheapest_node, t_node **stack_src, t_node **stack_dest)
{
    int src_cost;
    int dest_cost;

    src_cost = cheapest_node->cost;
    dest_cost = cheapest_node->target->cost;
    while (src_cost > 0 && dest_cost > 0)
    {
        ft_rotate_all(stack_src, stack_dest);
        src_cost--;
        dest_cost--;
    }
    while (src_cost < 0 && dest_cost < 0)
    {
        ft_reverse_rotate_all(stack_src, stack_dest);
        src_cost++;
        dest_cost++;
    }
    while (src_cost > 0)
    {
        ft_rotate(stack_src, 1);
        src_cost--;
    }
    while (src_cost < 0)
    {
        ft_reverse_rotate(stack_src, 1);
        src_cost++;
    }
    while (dest_cost > 0)
    {
        ft_rotate(stack_dest, 0);
        dest_cost--;
    }
    while (dest_cost < 0)
    {
        ft_reverse_rotate(stack_dest, 0);
        dest_cost++;
    }
    ft_push(stack_src, stack_dest, 0);
}

void    ft_execute_move(t_node **stack_src, t_node **stack_dest)
{
    t_node  *current_node;

    current_node = *stack_src;
    while (current_node)
    {
        if (current_node->is_cheapest)
        {
            ft_move(current_node, stack_src, stack_dest);
            break;
        }
        current_node = current_node->next;
    }
}