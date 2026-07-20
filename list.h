/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erpascua <erpascua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 00:46:29 by erpascua          #+#    #+#             */
/*   Updated: 2026/07/21 00:49:06 by erpascua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIST_H
# define LIST_H

/* Structure simple */
typedef struct s_data
{
	char	c;
	int		n;
	char	*str;
}	t_data;

/* Liste chainee */
typedef struct s_list
{
	char			c;
	int				n;
	struct s_list	*next;
}	t_list;

/* Fonctions t_data (data.c) */
void	print_data(t_data data);
void	increment_data(t_data *data);

/* Fonctions t_list (list.c) */
t_list	*new_node(char c, int n);
void	print_list(t_list *lst);
void	free_list(t_list *lst);

#endif
