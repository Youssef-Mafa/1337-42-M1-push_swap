/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:40:08 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/02 17:40:41 by ahmel-bo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_free_stack(t_list **head)
{
	t_list *tem;
	
	while(*head != NULL)
	{
		tem = (*head) -> next;
		free(*head);
		*head = tem;	
	}
}
