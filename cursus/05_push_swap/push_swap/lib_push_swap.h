/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lib_push_swap.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/15 17:54:02 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 09:06:27 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIB_PUSH_SWAP_H
# define LIBPS_PUSH_SWAP_H

# include <stddef.h> // NULL
# include <stdlib.h> // exit(..)
# include <unistd.h>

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
char	**ft_split(char *str, char splitter);

// Handle errors

// Stack initiation

// Nodes initiation

// Stack utils

// Commands

// Algorithm
#endif
