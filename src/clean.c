/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   clean.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 03:42:34 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/07 21:49:38 by evanchoq        ###   ########.fr        */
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

void	free_all(t_push_swap *data)
{
	ft_lstclear(&data->stack_a, del);
	ft_lstclear(&data->stack_b, del);
	free(data->tab_number);
}

void	del(void *content)
{
	(void) content;
}
