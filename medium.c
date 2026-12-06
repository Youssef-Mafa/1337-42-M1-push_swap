/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:21:42 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/06 15:04:37 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_root(int n)
{
	int	i;

	i = 1;
	while (i <= n / i)
		i++;
	return (i - 1);
}

static void	rot_stack_b(t_list **stack_b, int p, t_bench *ben)
{
	int	s;

	s = node_count(*stack_b);
	if (p > (s / 2))
	{
		p = s - p;
		while (p > 0)
		{
			r_rotate(stack_b, 2, ben);
			p--;
		}
	}
	else
	{
		while (p > 0)
		{
			rotate(stack_b, 2, ben);
			p--;
		}
	}
}

static void	push_to_a(t_list **stack_b, t_list **stack_a, t_bench *ben)
{
	int		g;
	int		p;
	t_list	*s;
	t_list	*max;

	while (*stack_b != NULL)
	{
		s = (*stack_b)->next;
		max = *stack_b;
		g = 1;
		p = 0;
		while (s != NULL)
		{
			if (max->value < s->value)
			{
				max = s;
				p = g;
			}
			s = s->next;
			g++;
		}
		rot_stack_b(stack_b, p, ben);
		push(stack_a, stack_b, 1, ben);
	}
}

void	medium(t_list **stack_a, t_list **stack_b, int n, t_bench *ben)
{
	int	i;
	int	sqr;

	sqr = ft_root(n);
	i = 0;
	while ((*stack_a) != NULL)
	{
		if ((*stack_a)->rank <= i)
		{
			push(stack_b, stack_a, 2, ben);
			i++;
		}
		else if ((*stack_a)->rank <= i + sqr)
		{
			push(stack_b, stack_a, 2, ben);
			rotate(stack_b, 2, ben);
			i++;
		}
		else
			rotate(stack_a, 1, ben);
	}
	push_to_a(stack_b, stack_a, ben);
}
