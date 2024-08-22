/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate_all.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/22 08:17:06 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 08:19:11 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void    ft_rotate_all(t_node **stack_a, t_node **stack_b)
{
    ft_rotate(stack_a, -1);
    ft_rotate(stack_b, -1);
    write(1, "rr\n", 3);
}