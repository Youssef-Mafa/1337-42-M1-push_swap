/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:40:08 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/05 23:30:05 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_free_stack(t_list **head)
{
	t_list	*tem;

	while (*head != NULL)
	{
		tem = (*head)->next;
		free(*head);
		*head = tem;
	}
}
