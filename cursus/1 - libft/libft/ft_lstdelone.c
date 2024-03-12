/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 17:16:30 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 13:56:34 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de liberer de la memoire a l'element passe en        */
/* argument. On fait appel a del pour supprimer le contenu de la liste, puis  */
/* free pour liberer de la memoire a lst.                                     */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *lst : C'est le pointeur vers un element.                              */
/*   - *del : C'est la fonction permettant de supprimer le contenu d'un       */
/*            element.                                                        */
/*                                                                            */
/*  VARIABLES : Aucune.                                                       */
/*                                                                            */
/*  VALEUR DE RETOUR : Aucune.                                                */
/*                                                                            */
/* ************************************************************************** */
void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	del(lst->content);
	free(lst);
}
