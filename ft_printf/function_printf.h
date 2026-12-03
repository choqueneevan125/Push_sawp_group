/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   function_printf.h                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 09:04:02 by amoine           #+#    #+#              */
/*   Updated: 2026/11/17 13:30:47 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FUNCTION_PRINTF_H
# define FUNCTION_PRINTF_H

# include <stdlib.h>
# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>
# include "../libft/libft.h"

char	*str_upper(char *str);
int		ft_strlen_int(char *str);
char	*ft_itoa_unsigned(unsigned int n);
char	*ft_tohexa(unsigned long nb);
int		printchar(char c, int fd);
int		printstr(char *str, int fd);
int		printx(unsigned int nb, int fd);
int		print_x_maj(unsigned int nb, int fd);
int		print_pointor(void *ptr, int fd);
int		parse(const char *s, va_list *args, int fd);

#endif
