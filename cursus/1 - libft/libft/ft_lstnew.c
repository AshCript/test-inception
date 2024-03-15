/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 14:56:07 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/15 17:36:12 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de crEer une nouvelle element, et de le retourner.   */
/* S'il y a un probleme d'allocation memoire, alors on retourne NULL.         */
/*                                                                            */
/*  PARAMETRE :                                                               */
/*   - *content : C'est le pointeur qui va etre ajoutEe dans la variable      */
/*                content de la structure nouvellement crEEe.                 */
/*                                                                            */
/*  VARIABLE :                                                                */
/*   - *t : C'est le pointeur vers la nouvelle element crEEe.                 */
/*                                                                            */
/*  VALEUR DE RETOUR : t_list                                                 */
/*   - C'est le pointeur vers la nouvelle element crEEe (c'est A dire, *t)    */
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
