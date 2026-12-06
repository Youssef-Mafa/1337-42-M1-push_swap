/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:52:45 by ahmel-bo          #+#    #+#             */
/*   Updated: 2026/12/06 15:42:08 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static char	*copy_string(char *s)
{
	char	*p;
	int		g;

	p = malloc(ft_strlen(s) + 1);
	if (p == NULL)
		return (NULL);
	g = 0;
	while (s[g])
	{
		p[g] = s[g];
		g++;
	}
	p[g] = '\0';
	return (p);
}

char	*ft_strj(char *s1, char *s2)
{
	char	*p;
	int		g;
	int		i;

	if (s2 == NULL)
		return (NULL);
	if (s1 == NULL)
		return (copy_string(s2));
	p = malloc ((ft_strlen(s1) + ft_strlen(s2)) + 1);
	if (p == NULL)
		return (NULL);
	g = 0;
	while (s1[g])
	{
		p[g] = s1[g];
		g++;
	}
	i = 0;
	while (s2[i])
		p[g++] = s2[i++];
	p[g] = '\0';
	free(s1);
	return (p);
}
