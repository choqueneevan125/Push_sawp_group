/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   reverse_rotate.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 01:37:27 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/09 00:51:03 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_list **stack)
{
	t_list	*prev;
	t_list	*last;

	if (!*stack || !(*stack)->next)
		return ;
	prev = *stack;
	while (prev->next->next)
		prev = prev->next;
	last = prev->next;
	prev->next = NULL;
	ft_lstadd_front(stack, last);
}

void	rra(t_push_swap *data)
{
	if (!data)
		return ;
	reverse_rotate(&data->stack_a);
	if (!data->checker_mode)
		write(1, "rra\n", 4);
	data->operation->rra++;
	data->operation->total++;
}

void	rrb(t_push_swap *data)
{
	if (!data)
		return ;
	reverse_rotate(&data->stack_b);
	if (!data->checker_mode)
		write(1, "rrb\n", 4);
	data->operation->rrb++;
	data->operation->total++;
}

void	rrr(t_push_swap *data)
{
	if (!data)
		return ;
	reverse_rotate(&data->stack_a);
	reverse_rotate(&data->stack_b);
	if (!data->checker_mode)
		write(1, "rrr\n", 4);
	data->operation->rrr++;
	data->operation->total++;
}
