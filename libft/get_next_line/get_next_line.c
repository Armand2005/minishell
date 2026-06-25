/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 17:55:59 by asautier          #+#    #+#             */
/*   Updated: 2026/04/01 19:53:57 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_findnl(const char *str)
{
	if (!str)
		return (NULL);
	while (*str)
	{
		if (*str == '\n')
			return ((char *)str);
		str++;
	}
	return (NULL);
}

static int	allocstash(int fd, char **stash)
{
	char	*buf;
	int		isreadable;

	buf = malloc(BUFFER_SIZE + 1);
	if (!buf)
		return (0);
	isreadable = 1;
	while (!ft_findnl(*stash))
	{
		isreadable = read(fd, buf, BUFFER_SIZE);
		if (isreadable < 0)
			return (free(*stash), *stash = NULL, free(buf), 0);
		if (isreadable == 0)
			break ;
		buf[isreadable] = '\0';
		*stash = ft_strjoin_free(*stash, buf);
		if (!*stash)
			return (free(buf), 0);
	}
	return (free(buf), 1);
}

static char	*allocline(char **stash)
{
	char	*line;
	char	*newstash;
	size_t	len;

	line = NULL;
	newstash = NULL;
	len = 0;
	if (!stash || !*stash)
		return (NULL);
	while ((*stash)[len] != '\n' && (*stash)[len])
		len++;
	line = ft_substr(*stash, 0, len);
	if (!line)
		return (free(*stash), *stash = NULL, NULL);
	if (ft_findnl(*stash) && (len + 1) < ft_strlen(*stash))
		newstash = ft_substr(*stash, len + 1, ft_strlen(*stash) - (len + 1));
	else
		newstash = NULL;
	free(*stash);
	*stash = newstash;
	return (line);
}

char	*get_next_line(int fd)
{
	char		*line;
	static char	*stash = NULL;

	line = NULL;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!allocstash(fd, &stash))
		return (NULL);
	line = allocline(&stash);
	if (!line)
		return (free(stash), stash = NULL);
	return (line);
}
