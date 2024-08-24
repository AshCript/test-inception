/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/15 17:23:27 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/23 17:45:20 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	main(int argc, char **argv)
{
	t_node	*stack_a;
	t_node	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if ((argc == 2 && !argv[1][0]))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	if (argc > 1)
	{
		if (ft_has_error(&stack_a, argv + 1))
		{
			ft_free_stack(stack_a);
			ft_free_stack(stack_b);
			write(1, "Error\n", 6);
			return (1);
		}
	}
	if (ft_stack_length(stack_a) == 2 && stack_a->value > stack_a->next->value)
		ft_swap(&stack_a, 0);
	else if (ft_stack_length(stack_a) == 3)
		ft_sort_three(&stack_a, 0);
	else 
	{
		if (!ft_is_stack_sorted(stack_a))
			ft_turk_algorithm(&stack_a, &stack_b);
	}
	ft_free_stack(stack_a);
	ft_free_stack(stack_b);
	return (0);
}
