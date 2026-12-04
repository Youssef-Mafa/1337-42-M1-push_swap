/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:14:51 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/02 16:03:40 by ahmel-bo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap(t_list **stack, int s, t_bench *ben)
{
	t_list	*tem;
	t_list	*save_stack;

	if (!(*stack) || (*stack)->next == NULL)
		return ;
	tem = (*stack)-> next;
	save_stack = tem -> next;
	tem -> next = (*stack);
	(*stack)-> next = save_stack;
	(*stack) = tem;
	if (s == 1)
	{
		write(1, "sa\n", 3);
		ben->sa++;
		ben->total++;
	}
	else if (s == 2)
	{
		write(1, "sb\n", 3);
		ben->sb++;
		ben->total++;
	}
}
