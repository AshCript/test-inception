/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap_all.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/22 08:10:58 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 08:12:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void    ft_swap_all(t_node **stack_a, t_node **stack_b)
{
    ft_swap(stack_a, -1);
    ft_swap(stack_b, -1);
    write(1, "ss\n", 3);
}