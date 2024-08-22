/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/22 06:37:09 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 09:59:07 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void    ft_reverse_rotate(t_node **stack, int stack_id)
{
    t_node  *first_node;
    t_node  *last_node;

    if (!stack || !*stack || !(*stack)->next)
        return ;
    first_node = *stack;
    last_node = ft_get_last_stack_node(*stack);
    last_node->prev->next = NULL;
    *stack = last_node;
    (*stack)->prev = NULL;
    last_node->next = first_node;
    first_node->prev = last_node;
    if (stack_id == 0)
		write(1, "rra\n", 4);
	else if (stack_id == 1)
		write(1, "rrb\n", 4);
    ft_update_stack_positions(*stack);
}
