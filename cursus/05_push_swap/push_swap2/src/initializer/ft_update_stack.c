/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_update_stack.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 07:50:38 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 09:03:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	ft_update_stack(t_node *stack, int value)
{
	t_node	*new_node;

	if (ft_is_stack_initialized(stack))
	{
		printf("SHOULD BE ONCE!!!\n");
		stack->value = value;
	}
	else
	{
		new_node = (t_node *)malloc(sizeof(t_node));
		if (!new_node)
			return (0);
		ft_init_node(new_node, value);
		ft_append_node_into_stack(stack, new_node);
	}
	return (1);
}
