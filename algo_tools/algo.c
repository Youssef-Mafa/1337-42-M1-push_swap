/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:58:33 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/06 21:23:32 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rot_stack_a(t_list **a, t_list **b, int p, t_bench *ben)
{
	int	s;

	s = node_count(*a);
	if (p > (s / 2))
	{
		p = s - p;
		while (p > 0)
		{
			r_rotate(a, 1, ben);
			p--;
		}
	}
	else
	{
		while (p > 0)
		{
			rotate(a, 1, ben);
			p--;
		}
	}
	push(b, a, 2, ben);
}

static void	three(t_list **a, t_bench *ben)
{
	if ((*a)->rank > (*a)->next->rank)
		swap(a, 1, ben);
	if ((*a)->rank > (*a)->next->next->rank)
		r_rotate(a, 1, ben);
	if ((*a)->next->rank > (*a)->next->next->rank)
	{
		r_rotate(a, 1, ben);
		swap(a, 1, ben);
	}
}

static void	simple_medium_complex(t_list **a, t_list **b, int n, t_bench *ben)
{
	int		r;
	int		i;
	t_list	*tmp;

	r = 0;
	while (n > 3)
	{
		i = 0;
		tmp = *a;
		while (tmp->rank != r)
		{
			tmp = tmp->next;
			i++;
		}
		r++;
		rot_stack_a(a, b, i, ben);
		n--;
	}
	if (n == 3)
		three(a, ben);
	if (n == 2 && (*a)->rank > (*a)->next->rank)
		swap(a, 1, ben);
	while (*b != NULL)
		push(a, b, 1, ben);
}

void	algo(t_list **a, t_list **b, int n, t_bench *ben)
{
	if (ben->dis == 0)
		return ;
	if (n <= 5)
		return (simple_medium_complex(a, b, n, ben));
	else if (ben->stra == 2 || ben->stra == 12)
		return (simple(a, b, n, ben));
	else if (ben->stra == 3 || ben->stra == 13)
		return (medium(a, b, n, ben));
	else if (ben->stra == 4 || ben->stra == 14)
		return (complex(a, b, n, ben));
	else if (ben->dis <= 2000)
		return (simple(a, b, n, ben));
	else if (ben->dis <= 5000)
		return (medium(a, b, n, ben));
	else if (ben->dis <= 10000)
		return (complex(a, b, n, ben));
}
