/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 23:41:23 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/04 01:09:18 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_push_swap *data)
{
	if (!data->stack_b)
		return ;
	ft_lstadd_front(&data->stack_a, data->stack_b);
	data->stack_b = data->stack_b->next;
	write(1, "pa\n", 3);
	data->operation->pa++;
	data->operation->total++;
}

void	pb(t_push_swap *data)
{
	if (!data->stack_a)
		return ;
	ft_lstadd_front(&data->stack_b, data->stack_a);
	data->stack_a = data->stack_a->next;
	write(1, "pb\n", 3);
	data->operation->pb++;
	data->operation->total++;
}

int	main(void)
{
	return (0);
}
