/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   args_number.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 03:17:55 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/04 04:32:11 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*arg_join(int ac, char **av)
{
	int		i;
	char	*res;
	char	*tmp;

	if (ac < 2)
		return (NULL);
	i = 1;
	res = ft_strdup("");
	while (i < ac)
	{
		tmp = ft_strjoin(res, " ");
		if (!tmp)
			return (NULL);
		res = ft_strjoin(tmp, av[i]);
		if (!res)
			return (NULL);
		i++;
	}
	return (res);
}

static char	**arg_split(char *src)
{
	char	**res;

	res = ft_split(src, ' ');
	if (!res)
		return (NULL);
	return (res);
}

int	*split_to_int(char **src)
{
	int		i;
	int		*tab;
	long	nb;

	i = 0;
	while (src[i] != NULL)
	{
		i++;
	}
	tab = malloc(sizeof(*tab) * (i));
	if (!tab)
		return (NULL);
	i = 0;
	while (src[i])
	{
		nb = atol(src[i]);
		if (nb > 2147483647 || nb < -2147483648)
			return (free(tab), free_split(src, i), NULL);
		tab[i] = nb;
		i++;
	}
	free_split(src, i);
	return (tab);
}
