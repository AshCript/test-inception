/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 07:03:46 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/23 00:23:32 by as-rakot         ###   ########.fr       */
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
			printf("---------------------------------\n");
			printf("Value : %d\n", node->value);
			printf("ID : %d\n", node->index);
			printf("POS : %d\n", node->current_position);
			if (node->target)
				printf("TARGET_POS : %d\n", node->target->current_position);
			printf("---------------------------------\n");
			printf("              ||                 \n");
			node = node->next;
		}
		printf("            (null)             \n");
	}
}
