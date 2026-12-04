/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_chek.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 20:42:33 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/04 15:18:31 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate_chek(t_list **stack)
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
}
