/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 17:16:30 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:51:50 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function frees the memory of the element passed as an argument. We    */
/* call del to delete the content of the list, then free to free the memory   */
/* of lst.                                                                    */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It's the pointer to an element.                                 */
/*   - *del : It's the function used to delete the content of an element.     */
/*                                                                            */
/*  VARIABLES : None.                                                         */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	del(lst->content);
	free(lst);
}
