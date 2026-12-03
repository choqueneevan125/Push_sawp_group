/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/02 12:58:10 by amoine           #+#    #+#              */
/*   Updated: 2026/11/17 13:30:43 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../function_printf.h"

static int	ft_vprintf_fd(int fd, const char *s, va_list *args)
{
	int	len;
	int	i;

	i = 0;
	len = 0;
	while (s[i])
	{
		if (s[i] == '%')
		{
			len += parse(&s[i + 1], args, fd);
			i++;
		}
		else
		{
			write(fd, &s[i], 1);
			len++;
		}
		i++;
	}
	return (len);
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		len;

	va_start(args, s);
	len = ft_vprintf_fd(1, s, &args);
	va_end(args);
	return (len);
}

int	ft_dprintf(int fd, const char *s, ...)
{
	va_list	args;
	int		len;

	va_start(args, s);
	len = ft_vprintf_fd(fd, s, &args);
	va_end(args);
	return (len);
}
