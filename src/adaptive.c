/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klenesle <klenesle@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:18:16 by evanchoq          #+#    #+#             */
/*   Updated: 2026/12/08 06:58:48 by klenesle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_push_swap *data)
{
	if (data->disorder < 0.2)
		data->strategie = SIMPLE;
	else if (data->disorder < 0.5)
		data->strategie = MEDIUM;
	else
		data->strategie = COMPLEX;
}

void	algo(t_push_swap *data)
{
	if (data->size > 5)
	{
		if (data->strategie == SIMPLE)
			bubble_sort(data);
		else if (data->strategie == MEDIUM)
			bucket_sort(data);
		else if (data->strategie == COMPLEX)
			radix_sort(data);
	}
	else
	{
		if (data->size == 2)
			sort_two(data);
		if (data->size == 3)
			sort_three(data);
		if (data->size == 4)
			sort_four(data);
		if (data->size == 5)
			sort_five(data);
	}
}
