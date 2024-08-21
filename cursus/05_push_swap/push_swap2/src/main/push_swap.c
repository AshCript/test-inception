/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/15 17:23:27 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 22:00:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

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
		stack_a = (t_node *)malloc(sizeof(t_node));
		//stack_b = (t_node *)malloc(sizeof(t_node));
		if (!stack_a)
		{
			write(1, "Error\n", 6);
			return (1);
		}
		ft_init_node(stack_a, 0);
		//ft_init_node(stack_b, 0);
		//ft_free_stack(stack_b);
		stack_a->index = 0;
		stack_a->current_position = 0;
		//stack_b->index = 0;
		//stack_b->current_position = 0;
		if (ft_has_error(&stack_a, argv + 1))
		{
			ft_free_stack(stack_a);
			ft_free_stack(stack_b);
			write(1, "Error\n", 6);
			return (1);
		}
	}
	ft_print_stack(stack_b);
	ft_push(&stack_a, &stack_b);
	ft_push(&stack_a, &stack_b);
	//printf("Stack a : ");
	ft_print_stack(stack_a);
	//printf("Stack b : ");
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
