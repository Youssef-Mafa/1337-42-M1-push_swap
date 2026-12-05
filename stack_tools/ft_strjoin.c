/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:34:45 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/05 17:42:48 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// int	ft_isalpha(char *s)
// {
// 	int	g;

// 	if (s[0] == '\0')
// 		return (1);
// 	g = 0;
// 	while (s[g])
// 	{
// 		if (!(s[g] >= '0' && s[g] <= '9') && s[g] != ' '
// 			&& s[g] != '+' && s[g] != '-')
// 			return (1);
// 		if ((s[g] == '+' || s[g] == '-')
// 			&& !(s[g + 1] >= '0' && s[g + 1] <= '9'))
// 			return (1);
// 		if (g != 0)
// 			if ((s[g] == '+' || s[g] == '-') && s[g - 1] != ' ')
// 				return (1);
// 		g++;
// 	}
// 	return (0);
// }

// char	*s1_allocation(char *s)
// {
// 	char	*p;
// 	int		g;

// 	if (ft_isalpha(s) == 1)
// 		return ("Error");
// 	p = malloc(ft_strlen(s) + 1);
// 	if (!p)
// 		return (NULL);
// 	g = 0;
// 	while (s[g])
// 	{
// 		p[g] = s[g];
// 		g++;
// 	}
// 	p[g] = '\0';
// 	return (p);
// }

// char	*strjoin_help(char *s, char *p, int *n)
// {
// 	int		g;

// 	g = 0;
// 	while (s[g])
// 	{
// 		while (s[g] == ' ')
// 			g++;
// 		if (!s[g])
// 			break ;
// 		if (*n > 0 && p[*n - 1] != ' ')
// 			p[(*n)++] = ' ';
// 		while (s[g] && s[g] != ' ')
// 			p[(*n)++] = s[g++];
// 	}
// 	return (p);
// }

// char	*ft_strjoin(char *s1, char *s2)
// {
// 	char	*p;
// 	int		n;

// 	if (!s2)
// 		return (NULL);
// 	if (!s1)
// 		return (s1_allocation(s2));
// 	if (ft_isalpha(s2) == 1)
// 		return (free(s1), "Error");
// 	p = malloc ((ft_strlen(s1) + ft_strlen(s2)) + 2);
// 	if (p == NULL)
// 		return (NULL);
// 	n = 0;
// 	strjoin_help(s1, p, &n);
// 	strjoin_help(s2, p, &n);
// 	p[n] = '\0';
// 	free (s1);
// 	return (p);
// }

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	sl;

	if (src == NULL)
		return 0;
	sl = ft_strlen (src);
	if (size == 0)
		return (sl);
	i = 0;
	while (src[i] != '\0' && i < (size - 1))
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (sl);
}

char	*ft_strjoin(char *s1, char *s2)
{
	char	*new;

	if (!s2)
		return (NULL);
	new = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!new)
		return (NULL);
	ft_strlcpy(new, s1, ft_strlen(s1) + 1);
	ft_strlcpy(&new[ft_strlen(s1)], s2, ft_strlen(s2) + 1);
	free(s1);
	return (new);
}
