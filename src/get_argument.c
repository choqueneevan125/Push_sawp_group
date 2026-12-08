/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_argument.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 02:11:17 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/08 03:31:39 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && (s1[i] != '\0' && s2[i] != '\0'))
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

static int	identify_option(char *argument, t_push_swap *data)
{
	if (ft_strcmp(argument, "--bench") == 0)
		data->bench_enable = 1;
	else if (ft_strcmp(argument, "--simple") == 0)
		data->strategie = SIMPLE;
	else if (ft_strcmp(argument, "--medium") == 0)
		data->strategie = MEDIUM;
	else if (ft_strcmp(argument, "--complex") == 0)
		data->strategie = COMPLEX;
	else
		return (0);
	return (1);
}

int	parse_option(int ac, char **av, t_push_swap *data)
{
	int	i;

	i = 1;
	while (i < ac && av[i][0] == '-' && av[i][1] == '-')
	{
		if (!identify_option(av[i], data))
			break ;
		i++;
	}
	return (i);
}
