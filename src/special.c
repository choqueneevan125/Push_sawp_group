/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   special.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/05 00:12:37 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/05 03:56:39 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min(t_push_swap *data)
{
	int		min;
	int		index_min;
	int		index;
	t_list	*stack_a;

	stack_a = data->stack_a;
	min = *(int *) stack_a->content;
	index = 0;
	index_min = 0;
	while (stack_a)
	{
		if (*(int *) stack_a->content < min)
		{
			min = *(int *) stack_a->content;
			index_min = index;
		}
		stack_a = stack_a->next;
		index++;
	}
	return (index_min);
}

void	sort_two(t_push_swap *data)
{
	int	a;
	int	b;

	a = *(int *) data->stack_a->content;
	b = *(int *) data->stack_a->next->content;
	if (a > b)
		sa(data);
}

void	sort_three(t_push_swap *data)
{
	int	a;
	int	b;
	int	c;

	a = *(int *) data->stack_a->content;
	b = *(int *) data->stack_a->next->content;
	c = *(int *) data->stack_a->next->next->content;
	if (a > b && b < c && a < c)
		sa(data);
	else if (a < b && b > c && a < c)
	{
		sa(data);
		ra(data);
	}
	else if (a > b && a > c && b < c)
		ra(data);
	else if (a > b && b > c)
	{
		sa(data);
		rra(data);
	}
	else if (a < b && b > c && a > c)
		rra(data);
}

void	sort_four(t_push_swap *data)
{
	int	min_index;

	min_index = find_min(data);
	if (min_index <= 2)
	{
		while (min_index-- > 0)
			ra(data);
	}
	else
	{
		while (min_index++ < 4)
			rra(data);
	}
	pb(data);
	sort_three(data);
	pa(data);
}

void	sort_five(t_push_swap *data)
{
	int	min_index;

	min_index = find_min(data);
	if (min_index <= 2)
	{
		while (min_index-- > 0)
			ra(data);
	}
	else
	{
		while (min_index++ < 5)
			rra(data);
	}
	pb(data);
	sort_four(data);
	pa(data);
}
