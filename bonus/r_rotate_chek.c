/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate_chek.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:46:23 by ahmel-bo          #+#    #+#             */
/*   Updated: 2026/12/09 20:46:25 by ahmel-bo         ###   ########.fr       */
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

void	r_rotate_chek(t_list **stack)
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
}
