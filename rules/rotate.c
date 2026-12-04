/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 20:42:33 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/02 16:14:15 by ahmel-bo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate(t_list **stack, int s, t_bench *ben)
{
	t_list		*save_last;
	t_list		*first;
	
	if (!*stack || (*stack)->next == NULL)
		return ;
	save_last = last_node(*stack);
	first = (*stack);
	(*stack) = (*stack)-> next;
	save_last -> next = first;
	first -> next = NULL;
	if (s == 1)
	{
		write(1, "ra\n", 3);
		ben->ra++;
		ben->total++;
	}
	else if (s == 2)
	{
		write(1, "rb\n", 3);
		ben->rb++;
		ben->total++;
	}
}
