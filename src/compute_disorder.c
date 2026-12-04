/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   compute_disorder.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 02:40:44 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/04 03:26:18 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(int *tab, int size)
{
	int		i;
	int		j;
	double	mistakes;
	double	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	i = 0;
	if (!tab || size <= 1)
		return (0.0f);
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			total_pairs++;
			if (tab[i] > tab[j])
				mistakes++;
			j++;
		}
		i++;
	}
	return (mistakes / total_pairs);
}
