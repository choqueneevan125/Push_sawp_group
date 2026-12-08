/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 12:37:06 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/12 14:16:35 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*join_and_free(char *stach, char *buf)
{
	char	*temp;

	if (!stach)
	{
		stach = malloc(1 * sizeof(char));
		if (!stach)
			return (NULL);
		stach[0] = '\0';
	}
	temp = ft_strjoin(stach, buf);
	free(stach);
	return (temp);
}

static char	*read_buf(int fd, char *stach)
{
	ssize_t	r;
	char	*buf;

	buf = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buf)
		return (free(stach), NULL);
	r = 1;
	while (r > 0 && (!stach || !ft_strchr(stach, '\n')))
	{
		r = read(fd, buf, BUFFER_SIZE);
		if (r < 0)
		{
			free(buf);
			free(stach);
			return (NULL);
		}
		buf[r] = '\0';
		stach = join_and_free(stach, buf);
		if (!stach)
			break ;
	}
	free(buf);
	return (stach);
}

static char	*extract_line(char *stach)
{
	size_t	len;

	if (!stach || !stach[0])
		return (NULL);
	len = 0;
	while (stach[len] && stach[len] != '\n')
		len++;
	if (stach[len] == '\n')
		len++;
	return (ft_substr(stach, 0, len));
}

static char	*clean_stach(char *stach)
{
	size_t	i;
	char	*new_stach;

	i = 0;
	while (stach[i] && stach[i] != '\n')
		i++;
	if (!stach[i] || !stach[i + 1])
	{
		free(stach);
		return (NULL);
	}
	new_stach = ft_substr(stach, i + 1, ft_strlen(stach) - i - 1);
	free(stach);
	return (new_stach);
}

char	*get_next_line(int fd)
{
	static char	*stach;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stach = read_buf(fd, stach);
	if (!stach)
		return (NULL);
	line = extract_line(stach);
	if (!line)
	{
		free(stach);
		stach = NULL;
		return (NULL);
	}
	stach = clean_stach(stach);
	return (line);
}
