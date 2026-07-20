/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erpascua <erpascua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 00:46:27 by erpascua          #+#    #+#             */
/*   Updated: 2026/07/21 00:46:28 by erpascua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include "list.h"

/* Cree un nouveau maillon */
t_list	*new_node(char c, int n)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (node == NULL)
		return (NULL);
	node->c = c;
	node->n = n;
	node->next = NULL;
	return (node);
}

/* Affiche chaque maillon de la liste chainée */
void	print_list(t_list *lst)
{
	while (lst != NULL)
	{
		printf("[c: '%c' | n: %d] -> ", lst->c, lst->n);
		lst = lst->next;
	}
	printf("NULL\n");
}

/* Libere tous les maillons de la liste */
void	free_list(t_list *lst)
{
	t_list	*tmp;

	while (lst != NULL)
	{
		tmp = lst->next;
		free(lst);
		lst = tmp;
	}
}
