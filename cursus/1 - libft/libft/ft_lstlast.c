/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 16:20:39 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/15 16:45:03 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de determiner la derniere element d'une liste passEe */
/* en parametre. Tant que lst contient quelque chose, on affecte lst->next A  */
/* lst. Ainsi, on avance jusqu'A ce que lst->next pointe sur NULL, et lA,     */
/* on sort de la boucle et on retourne lst.                                   */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *lst : C'est le pointeur vers le premier element de la liste.          */
/*                                                                            */
/*  VARIABLES : Aucune.                                                       */
/*                                                                            */
/*  VALEUR DE RETOUR : t_list                                                 */
/*   - C'est le dernier element de la liste.                                  */
/*                                                                            */
/* ************************************************************************** */
t_list	*ft_lstlast(t_list *lst)
{
	while (lst != NULL && lst->next != NULL)
		lst = lst->next;
	return (lst);
}
