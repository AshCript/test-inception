/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 14:56:07 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 17:08:22 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function creates a new element and returns it. If there is a memory   */
/* allocation problem, then NULL is returned.                                 */
/*                                                                            */
/*  PARAMETER :                                                               */
/*   - *content : It's the pointer that will be added to the content variable */
/*                of the newly created structure.                             */
/*                                                                            */
/*  VARIABLE :                                                                */
/*   - *t : It's the pointer to the newly created element.                    */
/*                                                                            */
/*  RETURN VALUE : t_list                                                     */
/*   - It's the pointer to the newly created element (i.e., *t).              */
/*                                                                            */
/* ************************************************************************** */
t_list	*ft_lstnew(void *content)
{
	t_list	*t;

	t = malloc(sizeof(content) * 2);
	if (t == NULL)
		return (t);
	t->content = content;
	t->next = NULL;
	return (t);
}
