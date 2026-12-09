/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 23:57:10 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/09 00:51:39 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_list **stack)
{
	t_list	*head;
	t_list	*last;

	if (!*stack || !(*stack)->next)
		return ;
	head = *stack;
	last = ft_lstlast(*stack);
	*stack = head->next;
	head->next = NULL;
	last->next = head;
}

void	ra(t_push_swap *data)
{
	if (!data)
		return ;
	rotate(&data->stack_a);
	if (!data->checker_mode)
		write(1, "ra\n", 3);
	data->operation->ra++;
	data->operation->total++;
}

void	rb(t_push_swap *data)
{
	if (!data)
		return ;
	rotate(&data->stack_b);
	if (!data->checker_mode)
		write(1, "rb\n", 3);
	data->operation->rb++;
	data->operation->total++;
}

void	rr(t_push_swap *data)
{
	if (!data)
		return ;
	rotate(&data->stack_a);
	rotate(&data->stack_b);
	if (!data->checker_mode)
		write(1, "rr\n", 3);
	data->operation->rr++;
	data->operation->total++;
}
