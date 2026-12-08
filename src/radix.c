/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   radix.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 01:29:49 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/08 01:32:29 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_bits(int max_value)
{
	int	bit_count;

	bit_count = 0;
	while (max_value > 0)
	{
		max_value = max_value / 2;
		bit_count++;
	}
	return (bit_count);
}

static int	get_bit(int number, int bit_index)
{
	return ((number >> bit_index) & 1);
}

static int	get_index(int *sorted_tab, int size, int number)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (sorted_tab[i] == number)
			return (i);
		i++;
	}
	return (0);
}

void	radix_sort(t_push_swap *data, int *sort_tab, int size, int bit_index)
{
	int	i;
	int	element;

	i = 0;
	while (i < size)
	{
		element = get_index(sort_tab, size, *(int *) data->stack_a->content);
		if (get_bit(element, bit_index) == 0)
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
	int	*sorted_tab;
	int	bit_count;
	int	bit_index;

	if (!data || data->size <= 1)
		return ;
	sorted_tab = create_sorted_tab(data->stack_a, data->size);
	if (!sorted_tab)
		return ;
	bit_count = count_bits(data->size - 1);
	bit_index = 0;
	while (bit_index < bit_count)
	{
		radix_sort(data, sorted_tab, data->size, bit_index);
		bit_index++;
	}
	free(sorted_tab);
}
