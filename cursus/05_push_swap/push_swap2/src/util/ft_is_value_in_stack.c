/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_value_in_stack.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 06:50:19 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 08:32:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	ft_is_value_in_stack(t_node *node, int i)
{
	while (node)
	{
		if (node->value == i)
			return (1);
		node = node->next;
	}
	return (0);
}
