/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 15:49:59 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:53:19 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function retrieves the size (i.e., the depth) of a list until the     */
/* value of the next property points to NULL.                                 */
/*                                                                            */
/*  PARAMETER :                                                               */
/*   - *lst : It's a pointer to an element.                                   */
/*                                                                            */
/*  VARIABLE :                                                                */
/*   - i : It's the counter of all elements after the first element pointed   */
/*         to by *lst.                                                        */
/*                                                                            */
/*  RETURN VALUE : int                                                        */
/*   - It's the total number of elements from the current element until the   */
/*     next property of the element points to NULL (i.e., the variable i).    */
/*                                                                            */
/* ************************************************************************** */
int	ft_lstsize(t_list *lst)
{
	int		i;

	if (lst == NULL)
		return (0);
	i = 0;
	while (lst->next != NULL)
	{
		lst = lst->next;
		i++;
	}
	i++;
	return (i);
}
