/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 19:05:44 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/06 15:38:50 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_loops(int n)
{
	int	i;

	i = 0;
	while (n >> i)
		i++;
	return (i);
}

void	complex(t_list **a, t_list **b, int n, t_bench *ben)
{
	int		g;
	int		i;
	int		j;

	g = max_loops(n - 1);
	i = 0;
	while (i < g)
	{
		j = 0;
		while (j < n)
		{
			if (((*a)->rank >> i & 1) == 1)
				rotate(a, 1, ben);
			else
				push(b, a, 2, ben);
			j++;
		}
		while (*b)
			push(a, b, 1, ben);
		i++;
	}
}
