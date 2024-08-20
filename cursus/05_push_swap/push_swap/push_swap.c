/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/15 17:23:27 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/19 07:02:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* ************************************************************************* */
/*                                                                           */
/* 1. Declare pointers to two data structures/linked lists, one for stack    */
/* 'a' and another for 'b'.                                                  */
/*    - Set both pointers to NULL to avoid undefined behaviour and indicate  */
/*      we're starting with empty stacks.                                    */
/*                                                                           */
/* 2. Handle input count errors. Argument count must be 2 or more, and the   */
/*    second input must not be empty.                                        */
/*    - If input errors, return error.                                       */
/*                                                                           */
/* 3. Handle both cases of input, whether a variable number of command line  */
/*    arguments, or as a string.                                             */
/*    - If the input of numbers is as a string, call split() to split the    */
/*      substrings.                                                          */
/*                                                                           */
/* 4. Initialize stack 'a' by appending each imput number as a node to stack */
/*    'a'.                                                                   */
/*    - Handle integer overflow, duplicates, and syntax errors, e.g. input   */
/*      must only contain digits, or '-' '+' signs.                          */
/*        - If errors found, free stack 'a' and return error.                */
/*    - Check for each input, if it is a long integer.                       */
/*        - If the input is a string, convert it to a long integer.          */
/*    - Append the nodes to stack 'a'.                                       */
/* 5. Check if 'a' is sorted.                                                */
/*    - If not sorted, implement our sorting algorithm.                      */
/*        - Check for 2 numbers.                                             */
/*            - If so, simply swap the numbers.                              */
/*        - Check for 3 numbers.                                             */
/*            - If so, implement our simple 'sort three' algorithm.          */
/*        - Check if the stack has more than 3 numbers.                      */
/*            - If so, implement Turk Algorithm.                             */
/*                                                                           */
/* ************************************************************************* */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_node	*stack_a;
	t_node	*stack_b;

	if (argc == 1)
		exit (0);
	if (argc > 1)
	{
		stack_a = NULL;
		stack_b = NULL;
		argv++;
		if (ft_has_error(stack_a, argv))
		{
			write(1, "Error\n", 6);
			return (0);
		}
		ft_free_stack(stack_a);
		ft_free_str_tab(argv - 1);
	}
	return (0);
}
