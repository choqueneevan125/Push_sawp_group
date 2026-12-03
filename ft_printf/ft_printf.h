/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/02 13:37:32 by amoine           #+#    #+#              */
/*   Updated: 2026/11/17 13:30:47 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "function_printf.h"

int	ft_printf(const char *s, ...);
int	ft_dprintf(int fd, const char *s, ...);

#endif
