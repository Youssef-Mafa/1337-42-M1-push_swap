/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:11:19 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/02 17:54:34 by ahmel-bo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rot_stack_a(t_list **stack_a, int p, t_bench *ben)
{

	int	s;

	s = node_count(*stack_a);
	if (p > (s / 2))
	{
		p = s - p;
		while (p > 0)
		{
			r_rotate(stack_a, 1, ben);
			p--;
		}
	}
	else
	{
		while (p > 0)
		{
			rotate(stack_a, 1, ben);
			p--;
		}
	}
}

static void	push_a(t_list **stack_a, t_list **stack_b, int n, t_bench *ben)
{
	while (n > 0)
	{
		push(stack_a, stack_b, 1, ben);
		n--;
	}
}

void	simple(t_list **stack_a, t_list **stack_b, int n, t_bench *ben)
{
	int		g;
	int		p;
	t_list	*s;
	t_list	*min;
	
	while ((*stack_a)->next != NULL)
	{
		s = (*stack_a)->next;
		min = (*stack_a);
		g = 1;
		p = 0;
		while (s != NULL)
		{
			if (min->value > s->value)
			{
				min = s;
				p = g;
			}
			s = s->next;
			g++;
		}
		rot_stack_a(stack_a, p, ben);
		push(stack_b, stack_a, 2, ben);
	}
	push_a(stack_a, stack_b, n, ben);
}
