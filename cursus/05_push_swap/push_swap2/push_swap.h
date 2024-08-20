/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/15 17:54:02 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/20 17:52:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h> // NULL
# include <stdlib.h> // exit(..)
# include <unistd.h>
# include <stdio.h>
# include "libft/libft.h"

typedef struct s_node
{
	struct s_node	*next;
	struct s_node	*prev;
	struct s_node	*target;
	int				index;
	int				value;
	int				cost;
	int				is_cheapest;
	int				is_half_up;
}				t_node;
void	ft_init_node(t_node *node, int value);
void	ft_stack_initializer(t_node **stack_node, char **str_tab);
int		ft_has_error(t_node **stack, char **str_tab);
void	ft_free_stack(t_node *node);
void    ft_free_str_tab(char **str_tab);
// Handle errors

// Stack initiation

// Nodes initiation

// Stack utils

// Commands

// Algorithm
#endif
