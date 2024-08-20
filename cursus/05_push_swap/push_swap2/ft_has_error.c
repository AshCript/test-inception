/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_has_error.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/18 08:17:56 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/20 18:33:50 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_isblank(char c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

static int	ft_is_sign(char c)
{
	return (c == '+' || c == '-');
}

static int	ft_is_value_in_stack(t_node *node, int i)
{
	t_node	*n;

	n = node;
	while (node)
	{
		n = node->next;
		if (node->value == i)
			return (1);
		node = n;
	}
	return (0);
}

int	ft_stack_length(t_node *node)
{
	int	len;

	len = 0;
	while (node)
	{
		len++;
		node = node->next;
	}
	return (len);
}

void	ft_free_stack(t_node *node)
{   
	t_node  *n;

	n = node;
	while (node)
	{
		n = node->next;
		printf("Freed : %d\n", node->value);
		free(node);
		node = n;
	}
}

static int	ft_syntax_error(char *str)
{
	int		i;
	int		j;
	char	**str_tab;

	str_tab = ft_split(str, ' ');
	i = -1;
	while (str_tab && str_tab[++i])
	{
		j = -1;
		while (str_tab[i][++j])
		{
			if (ft_is_sign(str_tab[i][j]) && !ft_isdigit(str_tab[i][j + 1]))
			{
				ft_free_str_tab(str_tab);
				return (1);
			}
			else if (!ft_is_sign(str_tab[i][j]) && !ft_isdigit(str_tab[i][j]) && !ft_isblank(str_tab[i][j]))
			{
				ft_free_str_tab(str_tab);
				return (1);
			}
		}
	}
	ft_free_str_tab(str_tab);
	return (0);
}

static void	ft_append_node_into_stack(t_node *stack, t_node *node)
{
	while (stack->next)
		stack = stack->next;
	stack->next = node;
	node->prev = stack;
	node->target = NULL;
}

void ft_init_node(t_node *node, int value)
{
		node->next = NULL;
		node->prev = NULL;
		node->target = NULL;
		node->index = 0;
		node->value = value;
		node->cost = 0;
		node->is_cheapest = 0;
		node->is_half_up = 0;
}

void	ft_free_str_tab(char **str_tab)
{
	int		i;

	i = -1;
	while (str_tab[++i])
		free(str_tab[i]);
	free(str_tab);
}

void	ft_print_stack(t_node *node)
{
	t_node	*n;

	n = node;
	if (!node)
		printf("(null)\n");
	else {
		while (node)
		{
			n = node->next;
			printf("%d->", node->value);
			node = n;
		}
		printf("(null)\n");
	}
}

static int	ft_duplicated_error(t_node **stack, char *str)
{
	char	**str_tab;
	long	nbr;
	int		i;
	t_node	*new_node;

	i = 0;
	str_tab = ft_split(str, ' ');
	while (str_tab && str_tab[i])
	{
		nbr = ft_atoi(str_tab[i]);
		printf("nbr : %d\n", nbr);
		if (nbr < -2147483648 || nbr > 2147483647)
		{
			ft_free_str_tab(str_tab);
			return (1);
		}
		if (ft_stack_length(*stack) == 1 && (*stack)->value == 0)
		{
			printf("SHOULD BE ONCE!!!\n");
			(*stack)->value = (int)nbr;
		}
		else
		{
			if (ft_is_value_in_stack(*stack, (int)nbr))
			{
				ft_free_str_tab(str_tab);
				return (1);
			}
			new_node = (t_node *)malloc(sizeof(t_node));
			if (!new_node)
			{
				ft_free_str_tab(str_tab);
				return (1);
			}
			ft_init_node(new_node, (int) nbr);
			ft_append_node_into_stack(*stack, new_node);
		}
		ft_print_stack(*stack);
		//printf("%d", new_node->value);
		//printf("i : %d, str : %s\n", (int)i, str_tab[0]);
		//ft_init_node(new_node, (int)i);
		//ft_append_node_into_stack(stack, new_node);
		i++;
	}
	ft_free_str_tab(str_tab);
	return (0);
}

int	ft_has_error(t_node **stack, char **str_tab)
{
	int	i;
	int	j;
	int	len;

	i = -1;
	//stack = (t_node *)malloc(sizeof(t_node));
	//return (0);
	//if (!stack)
	//	return (1);
	//ft_init_node(stack, 0);
	while (str_tab[++i])
	{
		if (ft_syntax_error(str_tab[i]) || ft_duplicated_error(stack, str_tab[i]))
			return (1);
		printf("For i = %d : ", i);
		ft_print_stack(*stack);
	}
	//ft_free_str_tab(str_tab);
	return (0);
}
