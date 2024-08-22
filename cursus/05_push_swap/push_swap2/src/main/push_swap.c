/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/15 17:23:27 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 21:02:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	main(int argc, char **argv)
{
	t_node	*stack_a;
	t_node	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (argc == 1 || (argc == 2 && !argv[1][0]))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	if (argc > 1)
	{
		// stack_a = (t_node *)malloc(sizeof(t_node));
		// if (!stack_a)
		// {
		// 	write(1, "Error\n", 6);
		// 	return (1);
		// }
		// ft_init_node(stack_a, 0);
		if (ft_has_error(&stack_a, argv + 1))
		{
			ft_free_stack(stack_a);
			ft_free_stack(stack_b);
			write(1, "Error\n", 6);
			return (1);
		}
	}
	printf("D E B U T\n");
	printf("Stack a : ");
	ft_print_stack(stack_a);
	printf("Stack b : ");
	ft_print_stack(stack_b);
	printf("-----------\n");
	if (ft_stack_length(stack_a) == 2 && stack_a->value > stack_a->next->value)
		ft_swap(&stack_a, 0);
	else if (ft_stack_length(stack_a) == 3)
		ft_sort_three(&stack_a, 0);
	else 
	{
		if (!ft_is_stack_sorted(stack_a))
		{
			ft_turk_algorithm(&stack_a, &stack_b);
			// ft_push(&stack_a, &stack_b, 1);
			// printf("Stack a : ");
			// ft_print_stack(stack_a);
			// printf("Stack b : ");
			// ft_print_stack(stack_b);

			// ft_push(&stack_a, &stack_b, 1);
			// printf("Stack a : ");
			// ft_print_stack(stack_a);
			// printf("Stack b : ");
			// ft_print_stack(stack_b);

			// ft_swap(&stack_a, 0);
			// printf("Stack a : ");
			// ft_print_stack(stack_a);
			// printf("Stack b : ");
			// ft_print_stack(stack_b);

			// ft_rotate(&stack_a, 0);
			// printf("Stack a : ");
			// ft_print_stack(stack_a);
			// printf("Stack b : ");
			// ft_print_stack(stack_b);

			// ft_swap_all(&stack_a, &stack_b);
			// printf("Stack a : ");
			// ft_print_stack(stack_a);
			// printf("Stack b : ");
			// ft_print_stack(stack_b);

			// ft_rotate_all(&stack_a, &stack_b);
			// printf("Stack a : ");
			// ft_print_stack(stack_a);
			// printf("Stack b : ");
			// ft_print_stack(stack_b);

			// ft_reverse_rotate_all(&stack_a, &stack_b);
			// printf("Stack a : ");
			// ft_print_stack(stack_a);
			// printf("Stack b : ");
			// ft_print_stack(stack_b);
		}
	}
	printf("Stack a : ");
	ft_print_stack(stack_a);
	printf("Stack b : ");
	ft_print_stack(stack_b);
	ft_free_stack(stack_a);
	ft_free_stack(stack_b);
	return (0);
}

/*
int	main(int argc, char **argv)
{
	// ft_split test
	char	**test;
	int		i;

	if (argc > 1)
	{
		test = ft_split(argv[1], ' ');
		i = -1;
		while (test[++i])
		{
			printf("%s\n", test[i]);
			free(test[i]);
		}
		free(test);
	}
	
	// ft_atoi test
	char	*s;

	s = "   -300000000000";
	printf("%ld\n", ft_atoi(s));
	return (0);
}
*/
