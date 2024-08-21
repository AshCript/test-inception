/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_update_stack_positions.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 14:31:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 15:32:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_update_stack_positions(t_node **stack)
{
	int	pos;

	pos = 0;
	while (*stack)
		(*stack)->current_position = pos++;
}
