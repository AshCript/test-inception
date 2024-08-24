/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_turk_algorithm.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/22 20:35:29 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/23 16:36:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void ft_final_sort(t_node **stack, int stack_id)
{
    t_node  *min_node;
    t_node  *stack_node;
    int     median;

    min_node = *stack;
    stack_node = *stack;
    median = ft_stack_length(*stack) / 2;

    while(stack_node->next)
    {
        if (stack_node->next->value < stack_node->value)
        {
            min_node = stack_node->next;
            break ;
        }
        stack_node = stack_node->next;
    }
    if (min_node->current_position < median)
        while ((*stack)->value != min_node->value)
            ft_rotate(stack, stack_id);
    else
        while ((*stack)->value != min_node->value)
            ft_reverse_rotate(stack, stack_id);
}

static t_node *ft_smallest_bigger(t_node *stack, int value)
{
    t_node  *smallest_bigger;
    t_node  *min_node;

    smallest_bigger = NULL;
    min_node = NULL;
    while (stack)
    {
        if (stack->value > value)
            if (!smallest_bigger || stack->value < smallest_bigger->value)
                smallest_bigger = stack;
        if (!min_node || stack->value < min_node->value)
            min_node = stack;
        stack = stack->next;
    }
    if (smallest_bigger && smallest_bigger->value > value)
        return (smallest_bigger);
    return (min_node);
}

static void ft_update_target_node(t_node *src, t_node *dest)
{
    while (src)
    {
        src->target = ft_smallest_bigger(dest, src->value);
        src = src->next;
    }
}

static void ft_init_stack_b(t_node **stack_a, t_node **stack_b)
{
    int stack_a_length;

    stack_a_length = ft_stack_length(*stack_a);
    while (stack_a_length-- > 3)
        ft_push(stack_a, stack_b, 1);
}

void    ft_turk_algorithm(t_node **stack_a, t_node **stack_b)
{
    ft_init_stack_b(stack_a, stack_b);
    ft_sort_three(stack_a, 0);
    while (ft_stack_length(*stack_b))
    {
        ft_update_target_node(*stack_b, *stack_a);
        ft_find_best_move(*stack_b, *stack_a);
        ft_execute_move(stack_b, stack_a);
    }
    ft_final_sort(stack_a, 0);
}