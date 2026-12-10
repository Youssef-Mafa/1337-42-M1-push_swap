/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:59:38 by ahmel-bo          #+#    #+#             */
/*   Updated: 2026/12/09 20:55:38 by ahmel-bo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static char	*check_stash(char **stash)
{
	char	*new_line;
	char	*save_stash;
	int		g;

	g = ft_strchr(*stash, '\n');
	new_line = ft_substr(*stash, 0, g + 1);
	save_stash = ft_substr(*stash, g + 1, ft_strlen(*stash) - (g + 1));
	free(*stash);
	*stash = save_stash;
	return (new_line);
}

static char	*get_help(int fd, char *buf)
{
	static char	*stash;
	char		*rest;
	ssize_t		ret;

	if (fd < 0)
		return (free (buf), free (stash), stash = NULL, NULL);
	while (1)
	{
		ret = read(fd, buf, BUFFER_SIZE);
		if (ret < 0)
			return (free(buf), NULL);
		buf[ret] = '\0';
		stash = ft_strj(stash, buf);
		if (stash == NULL)
			return (free(buf), NULL);
		if (ft_strchr(stash, '\n') != -1)
			return (free(buf), check_stash(&stash));
		if (ret == 0)
		{
			if (stash[0] == '\0')
				return (free(buf), free(stash), stash = NULL, NULL);
			rest = ft_substr(stash, 0, ft_strlen(stash));
			return (free(buf), free(stash), stash = NULL, rest);
		}
	}
}

char	*get_next_line(int fd)
{
	char		*buf;

	if (BUFFER_SIZE <= 0)
		return (NULL);
	buf = malloc((size_t)BUFFER_SIZE + 1);
	if (buf == NULL)
		return (NULL);
	return (get_help(fd, buf));
}
