/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_stack_sorted.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/22 10:07:04 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 10:12:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int ft_is_stack_sorted(t_node *node)
{
    while (node && node->next)
    {
        if (node->next->value < node->value)
            return (0);
        node = node->next;
    }
    return (1);
}