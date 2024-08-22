/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/22 06:37:09 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 09:58:40 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void    ft_swap(t_node **stack, int stack_id)
{
    t_node  *first_node;
    t_node  *second_node;

    if (!stack || !*stack || !(*stack)->next)
        return ;
    first_node = *stack;
    second_node = (*stack)->next;
    first_node->next = second_node->next;
    second_node->next = first_node;
    first_node->prev = second_node;
    second_node->prev = NULL;
    if (first_node->next)
        first_node->next->prev = first_node;

    *stack = second_node;
    if (stack_id == 0)
		write(1, "sa\n", 3);
	else if (stack_id == 1)
		write(1, "sb\n", 3);
    ft_update_stack_positions(*stack);
}
