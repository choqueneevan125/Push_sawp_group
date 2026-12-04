/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 02:35:21 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/04 22:07:40 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_push_swap	data;
	t_operation	operation;
	char		*join;
	char		**split;

	ft_bzero(&operation, sizeof(t_operation));
	ft_bzero(&data, sizeof(t_push_swap));
	data.operation = &operation;
	join = arg_join(ac, av);
	if (!join)
		return (1);
	split = arg_split(join);
	if (!split)
		return (1);
	if (fill_stack(&data, split))
	{
		free(data.tab_number);
		free_stack(&data.stack_a);
	}
	free(data.tab_number);
	free_stack(&data.stack_a);
	return (0);
}
