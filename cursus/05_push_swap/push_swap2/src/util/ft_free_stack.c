/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 06:54:46 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 06:56:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_free_stack(t_node *node)
{
	t_node	*n;

	n = node;
	while (node)
	{
		n = node->next;
		// printf("Freed : %d\n", node->value);
		free(node);
		node = n;
	}
}
