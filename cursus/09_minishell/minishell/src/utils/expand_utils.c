/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   expand_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 18:30:11 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/15 10:05:05 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

int	ft_free_expand_var(char **key, char **val, int changed)
{
	free(*key);
	free(*val);
	return (changed);
}

char	*ft_assemble_expanded_str(char *initial, int i, int skip, char *value)
{
	char	*before;
	char	*after;
	char	*tmp;
	char	*result;

	if (!value)
		value = "";
	before = ft_substr(initial, 0, i);
	after = ft_substr(initial, i + skip, ft_strlen(initial) - i - skip);
	tmp = ft_strjoin(before, value);
	result = ft_strjoin(tmp, after);
	free(before);
	free(after);
	free(tmp);
	return (result);
}
