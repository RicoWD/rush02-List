/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erpascua <erpascua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 00:46:32 by erpascua          #+#    #+#             */
/*   Updated: 2026/07/21 00:54:40 by erpascua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "list.h"

int	main(void)
{
	t_data	data;
	t_list	*lst;

	/* Implementation struct */
	data.c = 'A';
	data.n = 21;
	data.str = "coucou";
	increment_data(&data);
	print_data(data);

	printf("\n");

	/* Implementation list */
	lst = new_node('a', 1);
	lst->next = new_node('b', 2);
	lst->next->next = new_node('c', 3);
	print_list(lst);

	/* Free */
	free_list(lst);
	return (0);
}
