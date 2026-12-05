/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   bench.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/05 04:21:16 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/05 04:30:37 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_count_op(t_push_swap *data)
{
	ft_dprintf(2, "[bench] total_ops: %d\n", data->operation->total);
	ft_dprintf(2, "[bench] sa: %d\n", data->operation->sa);
	ft_dprintf(2, "[bench] sb: %d\n", data->operation->sb);
	ft_dprintf(2, "[bench] ss: %d\n", data->operation->ss);
	ft_dprintf(2, "[bench] ra: %d\n", data->operation->ra);
	ft_dprintf(2, "[bench] rb: %d\n", data->operation->rb);
	ft_dprintf(2, "[bench] rr: %d\n", data->operation->rr);
	ft_dprintf(2, "[bench] pa: %d\n", data->operation->pa);
	ft_dprintf(2, "[bench] pb: %d\n", data->operation->pb);
	ft_dprintf(2, "[bench] rra: %d\n", data->operation->rra);
	ft_dprintf(2, "[bench] rrb: %d\n", data->operation->rrb);
	ft_dprintf(2, "[bench] rrr: %d\n", data->operation->rrr);
}

void	print_bench(t_push_swap *data)
{
	print_count_op(data);
}
