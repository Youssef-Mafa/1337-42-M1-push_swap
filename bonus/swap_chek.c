/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_chek.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:14:51 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/04 15:18:34 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap_chek(t_list **stack)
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
}
