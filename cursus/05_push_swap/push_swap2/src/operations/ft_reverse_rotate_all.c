/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate_all.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/22 08:51:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 09:59:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_reverse_rotate_all(t_node **stack_a, t_node **stack_b)
{
    ft_reverse_rotate(stack_a, -1);
    ft_reverse_rotate(stack_b, -1);
    write(1, "rrr\n", 4);
}