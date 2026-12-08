/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 02:35:21 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/08 03:34:18 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_stack(t_push_swap *data, t_operation *operation)
{
	ft_bzero(data, sizeof(t_push_swap));
	ft_bzero(operation, sizeof(t_operation));
	data->operation = operation;
}

static int	init_all(int ac, char **av, t_push_swap *data, t_operation *op)
{
	char	*join;
	char	**split;
	int		start;

	init_stack(data, op);
	data->strategie = ADAPTIVE;
	start = parse_option(ac, av, data);
	data->start = start;
	join = arg_join(ac, av, data->start);
	if (!join)
		return (1);
	split = arg_split(join);
	if (!split)
		return (1);
	if (fill_stack(data, split))
		return (1);
	return (0);
}

int	main(int ac, char **av)
{
	t_push_swap	data;
	t_operation	op;
	int			res;

	res = init_all(ac, av, &data, &op);
	if (!res)
	{
		if (data.strategie == ADAPTIVE)
			adaptive(&data);
		algo(&data);
	}
	if (data.bench_enable)
		print_bench(&data);
	free_all(&data);
	return (res);
}
