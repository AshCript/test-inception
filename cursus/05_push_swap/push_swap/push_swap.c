/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/15 17:23:27 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/17 17:48:50 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libps.h"

int	ft_strlen(char *s)
{
	int	len;

	len = 0;
	while (*s++)
		len++;
	return (len);
}

int	ft_isdigit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

int	ft_is_blank(char c)
{
	if ((c >= 9 && c <= 13) || c == 32)
		return (1);
	return (0);
}

int	ft_atoi(const char *str)
{
	char	*s;
	int		sign;
	int		out;

	out = 0;
	sign = 1;
	s = (char *)str;
	while (ft_is_blank(*s))
		s++;
	if (*s == '-')
	{
		sign = -1;
		s++;
	}
	else if (*s == '+')
		s++;
	while (ft_isdigit(*s))
		out = out * 10 + sign * (*s++ - '0');
	return (out);	
}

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
/*                                                                           */
/* ************************************************************************* */
int	main(int argc, char **argv)
{
	t_list	*start;

	if (argc == 1)
		exit (0);
	start = malloc(sizeof(t_list));
	if (start)
	{
		start->next = (void *)0;
		start->prev = (void *)0;
		start->value = 0;
	}
	if (argc >= 2)
	{
	}
	return (0);
}
