/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:53:57 by ahmel-bo          #+#    #+#             */
/*   Updated: 2026/12/09 20:54:00 by ahmel-bo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static t_list	*bef_last_node(t_list *stack, t_list *last)
{
	while (stack->next != last)
	{
		stack = stack->next;
	}
	return (stack);
}

void	r_rotate(t_list **stack, int s, t_bench *ben)
{
	t_list		*save_last;
	t_list		*bef_last;
	t_list		*first;

	if (!*stack || (*stack)->next == NULL)
		return ;
	save_last = last_node(*stack);
	bef_last = bef_last_node(*stack, save_last);
	first = (*stack);
	(*stack) = save_last;
	save_last -> next = first;
	bef_last -> next = NULL;
	if (s == 1)
	{
		write(1, "rra\n", 4);
		ben->rra++;
		ben->total++;
	}
	else if (s == 2)
	{
		write(1, "rrb\n", 4);
		ben->rrb++;
		ben->total++;
	}
}
