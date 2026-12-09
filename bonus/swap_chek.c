/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_chek.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:10:00 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/09 20:10:01 by yomafama         ###   ########.fr       */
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
