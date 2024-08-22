/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 07:03:46 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 09:54:32 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_print_stack(t_node *node)
{
	if (!node)
		printf("(null)\n");
	else
	{
		while (node)
		{
			printf("%d[idx : %d][pos : %d]->", node->value, node->index, node->current_position);
			node = node->next;
		}
		printf("(null)\n");
	}
}
