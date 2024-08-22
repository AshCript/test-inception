/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_has_error.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/18 08:17:56 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 18:59:59 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	ft_has_error(t_node **stack, char **str_tab)
{
	int	i;

	i = -1;
	while (str_tab[++i])
	{
		if (ft_syntax_error(str_tab[i]))
			return (1);	
		if (ft_duplicated_error(stack, str_tab[i]))
			return (1);
		//printf("For i = %d : ", i);
		ft_print_stack(*stack);
	}
	return (0);
}
