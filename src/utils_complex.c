/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   utils_complex.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 00:26:02 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/08 01:33:03 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_int_tab(int *tab, int size)
{
	int	i;
	int	tmp;

	i = 0;
	while (i < size - 1)
	{
		if (tab[i] > tab[i + 1])
		{
			tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
			i = 0;
		}
		else
			i++;
	}
}

int	*create_sorted_tab(t_list *stack, int size)
{
	int		*tab;
	t_list	*tmp;
	int		i;

	tab = malloc(sizeof(int) * (size));
	if (!tab)
		return (NULL);
	tmp = stack;
	i = 0;
	while (tmp)
	{
		tab[i] = *(int *) tmp->content;
		i++;
		tmp = tmp->next;
	}
	sort_int_tab(tab, size);
	return (tab);
}
