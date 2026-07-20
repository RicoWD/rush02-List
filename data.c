/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   data.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erpascua <erpascua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 00:46:23 by erpascua          #+#    #+#             */
/*   Updated: 2026/07/21 00:46:24 by erpascua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "list.h"

/* Affiche le contenu de la structure t_data */
void	print_data(t_data data)
{
	printf("t_data -> c: '%c' | n: %d | str: \"%s\"\n",
		data.c, data.n, data.str);
}

/* On modifie une variable directement on ne passe pas par un pointeur */
void	increment_data(t_data *data)
{
	data->n *= 2;
}
