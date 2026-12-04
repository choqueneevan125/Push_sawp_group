/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   special.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/05 00:12:37 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/05 00:55:33 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
