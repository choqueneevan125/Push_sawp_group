/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_atol.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 16:00:00 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/04 04:25:09 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	char_to_int(char c)
{
	return (c - '0');
}

long	ft_atol(const char *nptr)
{
	long	i;
	int		k;
	long	res;

	i = 0;
	k = 1;
	res = 0;
	while (nptr[i] >= 1 && nptr[i] <= 32)
	{
		i++;
	}
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			k *= -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = res * 10 + (char_to_int(nptr[i]));
		i++;
	}
	return (res * k);
}
