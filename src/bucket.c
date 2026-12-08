/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klenesle <klenesle@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:27:09 by klenesle          #+#    #+#             */
/*   Updated: 2026/12/08 06:50:58 by klenesle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	fill_bucket(t_push_swap *data, int bucket, int width, int count)
{
	int	i;
	int	pushed;

	i = 0;
	pushed = 0;
	while (i < count)
	{
		if ((*(int *)data->stack_a->content / width) == bucket)
		{
			pb(data);
			pushed++;
		}
		else
			ra(data);
		i++;
	}
	return (pushed);
}

static void distribute(t_push_swap *data, int width)
{
	int	bucket;
	int	left;

	bucket = 0;
	left = data->size;
	while (left > 0)
	{
		left -= fill_bucket(data, bucket, width, left);
		bucket++;
	}
}

static void	bring_to_top(t_push_swap *data, int pos, int len)
{
	int	i;
	
	i = 0;
	if (pos <= (len / 2))
	{
		i = pos;
		while (i > 0)
		{
			rb(data);
			i--;
		}
	}
	else
	{
		i = len - pos;
		while (i > 0)
		{
			rrb(data);
			i--;
		}
	}	
}

static void	push_back(t_push_swap *data)
{
	int	max;

	max = data->size - 1;
	while (data->stack_b)
	{
		bring_to_top(data, find_pos(data->stack_b, max), max + 1);
		pa(data);
		max--;
	}
}

void bucket_sort(t_push_swap *data)
{
	if (normalize(data))
	{
		return ;
	}
	distribute(data, ft_sqrt(data->size));
	push_back(data);
}