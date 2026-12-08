/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   error.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 03:42:55 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/08 06:15:55 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_not_number(char **src)
{
	int	i;
	int	j;

	i = 0;
	while (src[i])
	{
		j = 0;
		while (src[i][j])
		{
			if (!ft_isdigit(src[i][j]) && src[i][j] != '-' && src[i][j] != '+')
				return (1);
			if ((src[i][j] == '-' || src[i][j] == '+') && j != 0)
				return (1);
			j++;
		}
		if (j == 1 && (src[i][0] == '-' || src[i][0] == '+'))
			return (1);
		i++;
	}
	return (0);
}

int	has_duplicate(int *tab, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] == tab[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	check_value(char **av)
{
	if (!av[1] || ft_strcmp(av[1], "") == 0)
		return (1);
	if (av[2] && ft_strcmp(av[2], "") == 0)
		return (1);
	return (0);
}

int	is_sorted(t_push_swap *data)
{
	t_list	*tmp;

	tmp = data->stack_a;
	while (tmp && tmp->next)
	{
		if (*(int *) tmp->content > *(int *) tmp->next->content)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}
