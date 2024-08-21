/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_syntax_error.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/21 06:16:48 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/21 12:04:43 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

/*
 *
 * This function check if a character from string tab has
 * a syntax error. It checks if :
 * 	- c is not a sign
 * 		and
 * 	- c is not digit
 * 		and
 * 	- c is not blank.
 *
 */

static int	ft_has_syntax_error(char c)
{
	return (!ft_issign(c) && !ft_isdigit(c) && !ft_isblank(c));
}

int	ft_syntax_error (char *str)
{
	int		i;
	int		j;
	char	**str_tab;

	str_tab = ft_split(str, ' ');
	i = -1;
	if (!str_tab)
		return (1);
	while (str_tab && str_tab[++i])
	{
		j = -1;
		while (str_tab[i][++j])
		{
			if (ft_issign(str_tab[i][j]) && !ft_isdigit(str_tab[i][j + 1]))
			{
				ft_free_str_tab(str_tab);
				return (1);
			}
			else if (ft_has_syntax_error(str_tab[i][j]))
			{
				ft_free_str_tab(str_tab);
				return (1);
			}
		}
	}
	ft_free_str_tab(str_tab);
	return (0);
}
