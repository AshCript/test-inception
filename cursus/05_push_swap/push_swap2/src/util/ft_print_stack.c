/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 07:03:46 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 21:53:33 by as-rakot         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "../../includes/push_swap.h"

void	ft_print_stack(t_node *node)
{
	if (!node)
		printf("(null)\n");
	else
	{
		while (node)
		{
			printf("%d(%d)->", node->value, node->index);
			node = node->next;
		}
		printf("(null)\n");
	}
}
