/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klenesle <klenesle@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 22:40:03 by klenesle          #+#    #+#             */
/*   Updated: 2026/12/08 06:50:55 by klenesle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_rank(int *tab, int size, int i)
{
	int j;
	int rank;

	j = 0;
	rank = 0;
	while (j < size)
	{
		if (tab[i] > tab[j])
		{
			rank++;
		}
		j++;
	}
	return (rank);
}

int	normalize(t_push_swap *data)
{
	int	i;
	int	*ranks;

	ranks = ft_calloc(data->size, sizeof(int));
	if (ranks == NULL)
	{
		return (1);
	}
	i = 0;
	while (i < data->size)
	{
		ranks[i] = get_rank(data->tab_number, data->size, i);
		i++;
	}
	ft_memcpy(data->tab_number, ranks, (sizeof(int) * data->size));
	free(ranks);
	return (0);
}

int	find_pos(t_list *stack, int value)
{
	int	pos;
	
	pos = 0;
	while (stack && (*(int *)stack->content != value))
	{
		stack = stack->next;
		pos++;
	}
	return (pos);
}

int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while ((i * i) <= n)
	{
		i++;
	}
	return (i - 1);
}
