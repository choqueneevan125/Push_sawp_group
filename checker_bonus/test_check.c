/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   test_check.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 23:45:51 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/09 00:31:59 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "get_next_line.h"

static int	run_op(t_push_swap *data, char *line)
{
	if (ft_strcmp(line, "sa\n") == 0)
		sa(data);
	else if (ft_strcmp(line, "sb\n") == 0)
		sb(data);
	else if (ft_strcmp(line, "ss\n") == 0)
		ss(data);
	else if (ft_strcmp(line, "ra\n") == 0)
		ra(data);
	else if (ft_strcmp(line, "rb\n") == 0)
		rb(data);
	else if (ft_strcmp(line, "rr\n") == 0)
		rr(data);
	else if (ft_strcmp(line, "rra\n") == 0)
		rra(data);
	else if (ft_strcmp(line, "rrb\n") == 0)
		rrb(data);
	else if (ft_strcmp(line, "rrr\n") == 0)
		rrr(data);
	else if (ft_strcmp(line, "pa\n") == 0)
		pa(data);
	else if (ft_strcmp(line, "pb\n") == 0)
		pb(data);
	else
		return (1);
	return (0);
}

int	sort(t_push_swap *data)
{
	char	*op;

	op = get_next_line(0);
	while (op)
	{
		if (run_op(data, op))
		{
			free(op);
			return (1);
		}
		free(op);
		op = get_next_line(0);
	}
	return (0);
}
