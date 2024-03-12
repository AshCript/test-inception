/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/12 09:00:10 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 13:57:03 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de supprimer une par une chaque element de la liste, */
/* en utilisant la recursivitE. On commence par recuperer l'element suivant   */
/* de la liste, puis appliquer la fonction ft_lstdelone qui permet de         */
/* supprimer un element de la liste. Enfin, on reppelle la meme fonction,     */
/* d'ou la recursivitE de la fonction. On s'arrete quand on atteint la fin de */
/* la liste.                                                                  */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *lst : C'est le pointeur vers un element.                              */
/*   - *del : C'est la fonction permettant de supprimer le                    */
/*            contenu d'un element.                                           */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *l : Cette variable sert a stocker l'element suivant de la liste avant */
/*          chaque recursion, avant chaque suppression, afin de pouvoir       */
/*          recurser cette meme fonction sur l'element suivant de la liste.   */
/*                                                                            */
/*  VALEUR DE RETOUR : Aucune.                                                */
/*                                                                            */
/* ************************************************************************** */
void	ft_delete(t_list *lst, void (*del)(void *))
{
	t_list	*l;

	l = lst;
	if (l != NULL)
	{
		l = lst->next;
		ft_lstdelone(lst, del);
		ft_delete(l, del);
	}
}

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de supprimer et de liberer de la memoire de          */
/* l'element passe en parametre, et de tous les elements qui suivent, a       */
/* l'aide de del et de free, en utilisant notre fonction ft_delete precedente.*/
/* On met le pointeur initial a NULL a la fin.                                */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - **lst : C'est ladresse du pointeur vers un element.                    */
/*   -  *del : C'est l'adresse de la fonction permettant de supprimer le      */
/*             contenu d'un element.                                          */
/*                                                                            */
/*  VARIABLES : Aucune.                                                       */
/*                                                                            */
/*  VALEUR DE RETOUR : Aucune.                                                */
/*                                                                            */
/* ************************************************************************** */
void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	if (*lst != NULL)
		ft_delete(*lst, del);
	*lst = NULL;
}
