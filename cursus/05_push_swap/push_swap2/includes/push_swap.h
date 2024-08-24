/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/15 17:54:02 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/24 15:18:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h> // NULL
# include <stdlib.h> // exit(..)
# include <unistd.h>
# include "../lib/libft/libft.h"

typedef struct s_node
{
	struct s_node	*next;
	struct s_node	*prev;
	struct s_node	*target;
	int				index;
	int				current_position;
	int				value;
	int				cost;
	int				is_cheapest;
	int				is_half_up;
}				t_node;
int		ft_has_error(t_node **stack, char **str_tab);
int		ft_syntax_error(char *str);
int		ft_duplicated_error(t_node **stack, char *str);
void	ft_init_node(t_node *node, int value);
int		ft_update_stack(t_node **stack, int value);
int		ft_is_stack_initialized(t_node *stack);
int		ft_stack_length(t_node *node);
void	ft_free_stack(t_node *node);
void	ft_append_node_into_stack(t_node **stack, t_node *node);
int		ft_is_value_in_stack(t_node *node, int i);
int		ft_get_last_stack_index(t_node *node);
void	ft_update_stack_positions(t_node *stack);
t_node	*ft_get_last_stack_node(t_node *node);
int		ft_is_stack_sorted(t_node *node);
long	ft_atol(const char *nptr);
void	ft_free_str_tab(char **str_tab);
int		ft_isblank(char c);
int		ft_issign(char c);
int		ft_abs(int n);
int		ft_max(int a, int b);
void	ft_push(t_node **stack_src, t_node **stack_dest, int stack_id);
void	ft_swap(t_node **stack, int stack_id);
void	ft_swap_all(t_node **stack_a, t_node **stack_b);
void	ft_rotate(t_node **stack, int stack_id);
void	ft_rotate_all(t_node **stack_a, t_node **stack_b);
void	ft_reverse_rotate(t_node **stack, int stack_id);
void	ft_reverse_rotate_all(t_node **stack_a, t_node **stack_b);
void	ft_sort_three(t_node **stack, int stack_id);
void	ft_turk_algorithm(t_node **stack_a, t_node **stack_b);
void	ft_find_best_move(t_node *stack_src, t_node *stack_dest);
void	ft_execute_move(t_node **stack_src, t_node **stack_dest);
#endif
