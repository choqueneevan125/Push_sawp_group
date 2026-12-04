/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   adaptive.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 23:18:16 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/05 00:34:08 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_push_swap *data)
{
	if (data->disorder < 0.2)
		data->adaptive = SIMPLE;
	else if (data->disorder < 0.5)
		data->adaptive = MEDIUM;
	else
		data->adaptive = COMPLEX;
}

void	algo(t_push_swap *data)
{
	if (data->size > 3)
	{
		if (data->adaptive == SIMPLE)
			bubble_sort(data);
		else if (data->adaptive == MEDIUM)
			bubble_sort(data);
		else if (data->adaptive == COMPLEX)
			bubble_sort(data);
	}
	else
	{
		if (data->size == 2)
			sort_two(data);
		if (data->size == 3)
			sort_three(data);
	}
}
