/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:44:37 by ahmel-bo          #+#    #+#             */
/*   Updated: 2026/12/09 20:44:39 by ahmel-bo         ###   ########.fr       */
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
