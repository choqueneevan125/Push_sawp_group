/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   args_number.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 03:17:55 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/08 05:44:55 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*arg_join(int ac, char **av, int start)
{
	int		i;
	char	*res;
	char	*tmp;

	if (ac < 2)
		return (NULL);
	i = start;
	res = ft_strdup("");
	while (i < ac)
	{
		tmp = ft_strjoin(res, " ");
		free(res);
		if (!tmp)
			return (NULL);
		res = ft_strjoin(tmp, av[i]);
		free(tmp);
		if (!res)
			return (NULL);
		i++;
	}
	return (res);
}

char	**arg_split(char *src)
{
	char	**res;

	res = ft_split(src, ' ');
	free(src);
	return (res);
}

int	*split_to_int(char **src)
{
	int		i;
	int		size;
	int		*tab;
	long	nb;

	i = 0;
	while (src[i] != NULL)
		i++;
	size = i;
	tab = malloc(sizeof(*tab) * size);
	if (!tab)
		return (free_split(src, size), NULL);
	i = 0;
	while (src[i])
	{
		nb = ft_atol(src[i]);
		if (nb > 2147483647 || nb < -2147483648)
			return (free(tab), free_split(src, size), NULL);
		tab[i] = nb;
		i++;
	}
	free_split(src, size);
	return (tab);
}

int	stock_tab(t_push_swap *data, char **src)
{
	int	i;

	if (!data)
		return (1);
	i = 0;
	while (src[i])
		i++;
	data->size = i;
	data->tab_number = split_to_int(src);
	if (!data->tab_number)
		return (1);
	return (0);
}
