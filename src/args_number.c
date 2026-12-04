/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   args_number.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 03:17:55 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/04 03:47:16 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*arg_join(int ac, char **av)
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

char	**arg_split(char *src)
{
	char	**res;

	res = ft_split(src, ' ');
	if (!res)
		return (NULL);
	return (res);
}
