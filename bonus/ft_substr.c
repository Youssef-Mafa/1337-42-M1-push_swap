/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:45:34 by ahmel-bo          #+#    #+#             */
/*   Updated: 2026/12/09 20:45:36 by ahmel-bo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

char	*ft_substr(char *s, unsigned int start, size_t len)
{
	char		*p;
	size_t		g;
	size_t		n;

	if (s == NULL)
		return (NULL);
	n = ft_strlen(s);
	if (start >= n)
		len = 0;
	if (len > n - start)
		len = len - start;
	p = malloc(len + 1);
	if (p == NULL)
		return (NULL);
	g = 0;
	while (g < len && s[start])
	{
		p[g] = s[start];
		start++;
		g++;
	}
	p[g] = '\0';
	return (p);
}
