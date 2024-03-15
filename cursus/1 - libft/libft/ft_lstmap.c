/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/12 09:32:32 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/15 17:24:30 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet d'iterer sur une liste chainEe, d'appliquer la       */
/* fonction f au contenu de chaque element de la liste, et de le mettre dans  */
/* une nouvelle liste qui va pointer vers une toute nouvelle element, dont le */
/* contenu de chaque element est celui de l'element lst dont on a appliquE    */
/* une transformation via la fonction f. S'il y a une erreur d'allocation     */
/* memoire, alors on retourne NULL. Si le pointeur de la liste pointe vers    */
/* NULL au debut, alors on retourne tout simplement ce pointeur NULL.         */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *lst : C'est le pointeur vers un element.                              */
/*   - *f   : C'est la fonction que l'on va appliquer pour modifier           */
/*            lst->content.                                                   */
/*   - *del : C'est la fonction utilisEe pour supprimer un pointeur.          */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *tmp : C'est un pointeur temporaire qui va servir A stocker            */
/*            temporairement la valeur de out, afin de pouvoir naviguer dans  */
/*            les adresses memoires. La variable out pointe toujours vers le  */
/*            debut de l'element nouvellement crEE avec ft_lstnew.            */
/*   - *out : C'est le pointeur qui va pointer vers une nouvelle liste        */
/*            resultant de l'application du mapping. Le contenu de chacun de  */
/*            ses elements etant modifiE via la fonction f.                   */
/*                                                                            */
/*  VALEUR DE RETOUR : t_list                                                 */
/*   - La nouvelle liste resultant de la transformation, NULL si erreur       */
/*                                                                            */
/* ************************************************************************** */
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*tmp;
	t_list	*out;

	if (lst == NULL)
	{
		return (lst);
	}
	out = ft_lstnew(f(lst->content));
	tmp = out;
	lst = lst->next;
	while (lst != NULL)
	{
		tmp->next = ft_lstnew(f(lst->content));
		lst = lst->next;
		tmp = tmp->next;
		if (tmp == NULL)
			del(tmp);
	}
	return (out);
}
