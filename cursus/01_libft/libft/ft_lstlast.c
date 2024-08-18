/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 16:20:39 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:52:27 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function determines the last element of a list passed as a parameter. */
/* As long as lst contains something, we assign lst->next to lst. Thus, we    */
/* move forward until lst->next points to NULL, and there, we exit the loop   */
/* and return lst.                                                            */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It's the pointer to the first element of the list.              */
/*                                                                            */
/*  VARIABLES : None.                                                         */
/*                                                                            */
/*  RETURN VALUE : t_list                                                     */
/*   - This is the last element of the list.                                  */
/*                                                                            */
/* ************************************************************************** */
t_list	*ft_lstlast(t_list *lst)
{
	while (lst != NULL && lst->next != NULL)
		lst = lst->next;
	return (lst);
}
