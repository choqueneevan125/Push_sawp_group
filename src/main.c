/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 02:35:21 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/08 06:13:28 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_stack(t_push_swap *data, t_operation *operation)
{
	ft_bzero(data, sizeof(t_push_swap));
	ft_bzero(operation, sizeof(t_operation));
	data->operation = operation;
}

static char	*init_all(int ac, char **av, t_push_swap *data, t_operation *op)
{
	char	*join;
	int		start;

	init_stack(data, op);
	data->strategie = ADAPTIVE;
	start = parse_option(ac, av, data);
	if (start < 0)
		return (NULL);
	data->start = start;
	join = arg_join(ac, av, data->start);
	if (!join)
		return (NULL);
	return (join);
}

static int	init_step_next(char *join, t_push_swap *data)
{
	char	**split;
	int		i;

	split = arg_split(join);
	if (!split)
		return (1);
	i = 0;
	while (split[i])
		i++;
	if (is_not_number(split))
	{
		free_split(split, i);
		return (1);
	}
	if (fill_stack(data, split))
		return (1);
	return (0);
}

int	main(int ac, char **av)
{
	t_push_swap	data;
	t_operation	op;
	char		*init_all_main;
	int			init_step_next_main;

	if (ac == 1)
		return (0);
	init_all_main = init_all(ac, av, &data, &op);
	init_step_next_main = init_step_next(init_all_main, &data);
	if (!init_all_main || init_step_next_main || check_value(av))
	{
		free_all(&data);
		ft_dprintf(2, "Error\n");
		return (1);
	}
	if (is_sorted(&data))
		return (free_all(&data), 0);
	if (data.strategie == ADAPTIVE)
		adaptive(&data);
	algo(&data);
	if (data.bench_enable)
		print_bench(&data);
	free_all(&data);
	return (0);
}
