/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   clean.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 03:42:34 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/04 05:34:15 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **src, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		free(src[i]);
		i++;
	}
	free(src);
}

void	free_stack(t_list **data)
{
	ft_lstclear(data, del);
}

void	del(void *content)
{
	(void) content;
}
