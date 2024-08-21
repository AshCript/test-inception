/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_stack_initialized.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 07:11:51 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 16:17:15 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	ft_is_stack_initialized(t_node *stack)
{
	return (ft_stack_length(stack) == 1 && stack->value == 0);
	//return (ft_stack_length(stack) == 1 && stack->next == NULL && stack->prev == NULL);
}
