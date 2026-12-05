/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ar.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:40:05 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/05 23:22:50 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

char	**ft_ar(int ac, char **av)
{
	int		g;
	char	*p;
	char	**ar;

	p = NULL;
	g = 1;
	while (g < ac)
	{
		if (av[g][0] == '\0')
			return (NULL);
		p = ft_strjoin(p, av[g]);
		p = ft_strjoin(p, " ");
		if (ft_strcmp(p, "Error") == 0)
			return (write(2, "Error\n", 6), NULL);
		g++;
	}
	ar = ft_split(p, ' ');
	free(p);
	return (ar);
}
