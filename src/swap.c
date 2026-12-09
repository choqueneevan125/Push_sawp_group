/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 22:36:49 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/09 00:51:23 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_list *stack)
{
	void	*content;

	if (!stack || !stack->next)
		return ;
	content = stack->content;
	stack->content = stack->next->content;
	stack->next->content = content;
}

void	sa(t_push_swap *data)
{
	if (!data)
		return ;
	swap(data->stack_a);
	if (!data->checker_mode)
		write(1, "sa\n", 3);
	data->operation->sa++;
	data->operation->total++;
}

void	sb(t_push_swap *data)
{
	if (!data)
		return ;
	swap(data->stack_b);
	if (!data->checker_mode)
		write(1, "sb\n", 3);
	data->operation->sb++;
	data->operation->total++;
}

void	ss(t_push_swap *data)
{
	if (!data)
		return ;
	swap(data->stack_a);
	swap(data->stack_b);
	if (!data->checker_mode)
		write(1, "ss\n", 3);
	data->operation->ss++;
	data->operation->total++;
}
