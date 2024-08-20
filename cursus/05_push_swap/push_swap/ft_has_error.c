/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_has_error.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/18 08:17:56 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/19 07:09:43 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_isblank(char c)
{
	if ((c >= 9 && c <= 13) || c == 32)
		return (1);
	return (0);
}

void	ft_free_stack(t_node *node)
{   
	t_node  *n;
	n = node;

	while (node != NULL)
	{
		n = node->next;
		free(node);
		node = n;
	}
}

static int	ft_syntax_error(t_node *stack, char *str)
{
	int	i;

	i = -1;
	while (str[++i])
		if (!ft_isdigit(str[i]) && !ft_isblank(str[i]) || ((str[i] == '+' || str[i] == '-') && !ft_isdigit(str[i + 1])))
		{
			//ft_free_stack(stack);
			return (1);
		}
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

static void ft_init_node(t_node *node, int value)
{
	//node = (t_node *)malloc(sizeof(t_node));
	//if (!node)
	//	ft_free_stack(node);
	//else
	//{
	printf("ATO : %d\n", value);
	//exit(0);
		node->next = NULL;
		node->prev = NULL;
		node->target = NULL;
		node->index = 0;
		node->value = value;
		node->cost = 0;
		node->is_cheapest = 0;
		node->is_half_up = 0;
		//printf("%d", node->value);
	//}
}

void ft_free_str_tab(char **str_tab)
{
	char	**temp;

	temp = str_tab;
	while (*str_tab)
		free(*str_tab++);
	free(temp);
}

static int	ft_duplicated_error(t_node *stack, char *str)
{
	char	**str_tab;
	long	i;
	t_node	*new_node;

	str_tab = ft_split(str, ' ');
	while (*str_tab && ft_strlen(*str_tab))
	{
		i = ft_atoi(*str_tab);
		if (i < -2147483648 || i > 2147483647)
		{
			exit(0);
			ft_free_stack(stack);
			exit(0);
			ft_free_str_tab(str_tab);
			return (1);
		}
		new_node = (t_node *)malloc(sizeof(t_node));
		if (!new_node)
		{
			ft_free_stack(stack);
			ft_free_str_tab(str_tab);
			return (1);
		}
		ft_init_node(new_node, (int)i);
		//printf("i : %d, str : %s\n", (int)i, str_tab[0]);
		//ft_init_node(new_node, (int)i);
		ft_append_node_into_stack(stack, new_node);
		str_tab++;
	}
	ft_free_str_tab(str_tab);
	return (0);
}

int	ft_has_error(t_node *stack, char **str_tab)
{
	int	i;
	int	j;
	int	len;

	i = -1;
	stack = (t_node *)malloc(sizeof(t_node));
	if (!stack)
		return (1);
	ft_init_node(stack, 0);
	while (*str_tab)
	{
		if (ft_syntax_error(stack, *str_tab) || ft_duplicated_error(stack, *str_tab))
		{
			ft_free_stack(stack);
			return (1);
		}
		str_tab++;
	}
	return (0);
}
