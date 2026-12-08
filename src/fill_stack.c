/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   fill_stack.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 05:05:57 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/09 00:17:11 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	fill_stack(t_push_swap *data, char **src)
{
	int		i;
	t_list	*new;

	i = 0;
	if (stock_tab(data, src))
		return (1);
	if (has_duplicate(data->tab_number, data->size))
		return (1);
	while (i < data->size)
	{
		new = ft_lstnew(&data->tab_number[i]);
		if (!new)
			return (1);
		ft_lstadd_back(&data->stack_a, new);
		i++;
	}
	return (0);
}
