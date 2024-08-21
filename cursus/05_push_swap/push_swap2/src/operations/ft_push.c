/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 15:51:42 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 21:57:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "../../includes/push_swap.h"

void	ft_push(t_node **stack_src, t_node **stack_dest)
{
	t_node	*node;

    if (!stack_src || !*stack_src)
        return;

    node = *stack_src;
    *stack_src = (*stack_src)->next;
	node->next = NULL;
	node->prev = NULL;
    if (*stack_dest)
	{
		node->next = *stack_dest;
        (*stack_dest)->prev = node;
	}
    *stack_dest = node;
}