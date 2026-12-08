/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 02:35:21 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/09 00:35:44 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_stack(t_push_swap *data, t_operation *operation)
{
	ft_bzero(data, sizeof(t_push_swap));
	ft_bzero(operation, sizeof(t_operation));
	data->operation = operation;
}

static int	parse_input(int ac, char **av, t_push_swap *data)
{
	char	*join;
	char	**split;
	int		n;

	data->start = parse_option(ac, av, data);
	if (data->start < 0 || check_value(av))
		return (1);
	join = arg_join(ac, av, data->start);
	if (!join)
		return (1);
	split = arg_split(join);
	if (!split)
		return (1);
	n = 0;
	while (split[n])
		n++;
	if (is_not_number(split))
		return (free_split(split, n), 1);
	return (fill_stack(data, split));
}

int	main(int ac, char **av)
{
	t_push_swap	data;
	t_operation	op;

	if (ac == 1)
		return (0);
	init_stack(&data, &op);
	data.strategie = ADAPTIVE;
	data.checker_mode = 0;
	if (parse_input(ac, av, &data))
	{
		free_all(&data);
		ft_dprintf(2, "Error\n");
		return (1);
	}
	data.disorder = compute_disorder(data.tab_number, data.size);
	if (!is_sorted(&data))
	{
		if (data.strategie == ADAPTIVE)
			adaptive(&data);
		algo(&data);
	}
	if (data.bench_enable)
		print_bench(&data);
	free_all(&data);
	return (0);
}
