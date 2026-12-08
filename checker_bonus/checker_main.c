/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_main.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 21:03:45 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/08 21:48:20 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include "push_swap.h"

// Temporaire

int	main(void)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		ft_printf("%s", line);
		free(line);
		line = get_next_line(0);
	}
	return (0);
}
