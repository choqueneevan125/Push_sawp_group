/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klenesle <klenesle@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 22:34:05 by klenesle          #+#    #+#             */
/*   Updated: 2026/12/07 22:39:44 by klenesle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_unsorted(t_list *stack)
{
	while (stack && stack->next)
	{
		if (*(int *)stack->content > *(int *)stack->next->content)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	bubble_sort(t_push_swap *data)
{
	int	i;

	i = 0;
	while (is_unsorted(data->stack_a))
	{
		i = 0;
		while ((data->size - 1) > i)
		{
			if (*(int *)data->stack_a->content
				> *(int *)data->stack_a->next->content)
				sa(data);
			ra(data);
			i++;
		}
		ra(data);
	}
}
