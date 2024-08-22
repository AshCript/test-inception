/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_duplicated_error.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 07:07:03 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/22 10:50:25 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	ft_is_not_int(long nbr)
{
	return (nbr < -2147483648 || nbr > 2147483647);
}

int	ft_duplicated_error(t_node **stack, char *str)
{
	char	**str_tab;
	long	nbr;
	int		i;

	if (!*stack)
		return (0);
	i = -1;
	str_tab = ft_split(str, ' ');
	while (str_tab && str_tab[++i])
	{
		nbr = ft_atol(str_tab[i]);
		// printf("nbr : %d\n", nbr);
		if (ft_is_not_int(nbr) || ft_is_value_in_stack(*stack, nbr))
		{
			ft_free_str_tab(str_tab);
			return (1);
		}
		if (!ft_update_stack(*stack, nbr))
		{
			ft_free_str_tab(str_tab);
			return (1);
		}
		ft_print_stack(*stack);
	}
	ft_free_str_tab(str_tab);
	return (0);
}
