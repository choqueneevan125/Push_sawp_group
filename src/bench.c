/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   bench.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/05 04:21:16 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/07 21:05:11 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_strategy(t_push_swap *data)
{
	if (data->strategie == SIMPLE)
		ft_dprintf(2, "[bench] Strategy: SIMPLE - O(n^2)\n");
	if (data->strategie == MEDIUM)
		ft_dprintf(2, "[bench] Strategy: MEDIUM - O(n sqrt(n))\n");
	if (data->strategie == COMPLEX)
		ft_dprintf(2, "[bench] Strategy: COMPLEX - O(n log n)\n");
}

static void	print_count_op(t_push_swap *data)
{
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

static void	print_disorder(t_push_swap *data)
{
	int	percent;

	percent = (int)(data->disorder * 10000 + 0.5);
	ft_dprintf(2, "[bench] Disorder: %d.", percent / 100);
	if (percent % 100 < 10)
		ft_dprintf(2, "0");
	ft_dprintf(2, "%d%%\n", percent % 100);
}

void	print_bench(t_push_swap *data)
{
	print_disorder(data);
	print_strategy(data);
	ft_dprintf(2, "[bench] Total: %d\n", data->operation->total);
	print_count_op(data);
}
