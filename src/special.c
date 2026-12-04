/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   special.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/05 00:12:37 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/05 00:14:18 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_push_swap *data)
{
	int	a;
	int	b;

	a = *(int *) data->stack_a->content;
	b = *(int *) data->stack_a->next->content;
	if (a > b)
		sa(data);
}
