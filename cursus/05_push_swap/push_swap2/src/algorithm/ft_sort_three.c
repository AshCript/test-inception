/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_three.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/22 18:06:11 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/23 16:14:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void    ft_sort_three(t_node **stack, int stack_id)
{
    int stack_length;
    int  v1;
    int  v2;
    int  v3;

    stack_length = ft_stack_length(*stack);
    if (stack_length != 3)
        return ;
    v1 = (*stack)->value;
    v2 = (*stack)->next->value;
    v3 = (*stack)->next->next->value;
    if (v2 > v3 && v3 > v1)
    {
        ft_swap(stack, stack_id);
        ft_rotate(stack, stack_id);
    }
    else if (v3 > v1 && v1 > v2)
        ft_swap(stack, stack_id);
    else if (v2 > v1 && v1 > v3)
        ft_reverse_rotate(stack, stack_id);
    else if (v1 > v3 && v3 > v2)
        ft_rotate(stack, stack_id);
    else if (v1 > v2 && v2 > v3)
    {
        ft_swap(stack, stack_id);
        ft_reverse_rotate(stack, stack_id);
    }
}