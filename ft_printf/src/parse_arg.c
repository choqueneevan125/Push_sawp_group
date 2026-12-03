/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parse_arg.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 10:52:45 by amoine           #+#    #+#              */
/*   Updated: 2026/11/17 13:30:45 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../function_printf.h"

static int	flag_nb(const char *s, va_list *args, int fd)
{
	char	*nbr;
	int		len;

	len = 0;
	if (s[0] == 'i' || s[0] == 'd')
	{
		nbr = ft_itoa(va_arg(*args, int));
		len = printstr(nbr, fd);
		free(nbr);
		return (len);
	}
	else if (s[0] == 'u')
	{
		nbr = ft_itoa_unsigned(va_arg(*args, unsigned int));
		len = printstr(nbr, fd);
		free(nbr);
		return (len);
	}
	return (0);
}

int	parse(const char *s, va_list *args, int fd)
{
	if (s[0] == 'i' || s[0] == 'd' || s[0] == 'u')
		return (flag_nb(s, args, fd));
	else if (s[0] == 'c')
		return (printchar(va_arg(*args, int), fd));
	else if (s[0] == 's')
		return (printstr(va_arg(*args, char *), fd));
	else if (s[0] == '%')
		return (printchar('%', fd));
	else if (s[0] == 'x')
		return (printx(va_arg(*args, unsigned int), fd));
	else if (s[0] == 'X')
		return (print_x_maj(va_arg(*args, unsigned int), fd));
	else if (s[0] == 'p')
		return (print_pointor(va_arg(*args, void *), fd));
	return (0);
}
