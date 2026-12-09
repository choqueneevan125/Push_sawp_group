/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_main.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 21:03:45 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/09 01:09:33 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include "push_swap.h"

static void	init_stack(t_push_swap *data, t_operation *operation)
{
	ft_bzero(data, sizeof(t_push_swap));
	ft_bzero(operation, sizeof(t_operation));
	data->operation = operation;
}

static int	b_is_empty(t_push_swap *data)
{
	return (data->stack_b == NULL);
}

static int	parse_input(int ac, char **av, t_push_swap *data)
{
	char	*join;
	char	**split;
	int		n;

	if (check_value(av))
		return (1);
	join = arg_join(ac, av, 1);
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
	if (fill_stack(data, split))
		return (1);
	return (sort(data));
}

int	main(int ac, char **av)
{
	t_push_swap	data;
	t_operation	op;

	init_stack(&data, &op);
	data.checker_mode = 1;
	if (ac == 1)
		return (0);
	if (parse_input(ac, av, &data))
	{
		free_all(&data);
		ft_dprintf(2, "Error\n");
		return (1);
	}
	if (is_sorted(&data) && b_is_empty(&data))
		ft_printf("OK\n");
	else
		ft_printf("KO\n");
	free_all(&data);
	return (0);
}
