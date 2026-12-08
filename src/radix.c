/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   radix.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 00:17:17 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/08 01:06:27 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_bits(int max)
{
	int	i;

	i = 0;
	while (max > 0)
	{
		max = max / 2;
		i++;
	}
	return (i);
}

static int	get_bit(int nb, int index)
{
	return (nb >> index & 1);
}

static int	get_index(int *sort_tab, int size, int nb)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (sort_tab[i] == nb)
			return (i);
		i++;
	}
	return (0);
}

void	radix_sort(t_push_swap *data, int *sort, int size, int actual_bit)
{
	int	i;
	int	index;

	i = 0;
	while (i < size)
	{
		index = get_index(sort, size, *(int *) data->stack_a->content);
		if (get_bit(index, actual_bit) == 0)
			pb(data);
		else
			ra(data);
		i++;
	}
	while (data->stack_b != NULL)
		pa(data);
}

void	radix(t_push_swap *data)
{
	int	*tab;
	int	bit;
	int	index;

	if (!data || data->size <= 1)
		return ;
	tab = create_sorted_tab(data->stack_a, data->size);
	if (!tab)
		return ;
	bit = count_bits(data->size - 1);
	index = 0;
	while (index < bit)
	{
		radix_sort(data, tab, data->size, index);
		index++;
	}
	free(tab);
}
