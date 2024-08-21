/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 15:51:42 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 18:11:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_push(t_node **stack_src, t_node **stack_dest)
{
	t_node	*node;

	node = (t_node *)malloc(sizeof(t_node));
	if (!node)
		return ;
	//ft_free_stack(node);
	//return ;
	*node = **stack_src;
	if (ft_stack_length(*stack_dest) && (*stack_dest)->value == 0)
	{
		**stack_src = *(*stack_src)->next;
		node->next = NULL;
		//*node->prev = NULL;
		**stack_dest = *node;
		//(*stack_dest)->next = NULL;
		//(*stack_dest)->prev = NULL;
	}
	else
	{
		**stack_src = *node->next;
		//ft_print_stack(*stack_src);
		*node->next = **stack_dest;
		(*stack_dest)->prev = node;
		//node->prev = NULL;
		exit(0);
		**stack_dest = *node;
	}
	node->next = NULL;
	ft_free_stack(node);
}
