/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_atol.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 16:00:00 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/08 05:51:39 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

static long	char_to_int(char c)
{
	return (c - '0');
}

long	ft_atol(const char *str)
{
	long	nb;
	int		sign;
	int		i;

	nb = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (str[i] == '+')
		i++;
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (2147483648L);
		if (nb > (LONG_MAX - (str[i] - '0')) / 10)
			return (2147483648L);
		nb = nb * 10 + (char_to_int(str[i]));
		i++;
	}
	return (nb * sign);
}
