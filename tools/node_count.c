/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_count.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:44:22 by ahmel-bo          #+#    #+#             */
/*   Updated: 2026/12/09 20:44:24 by ahmel-bo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	node_count(t_list *stack_a)
{
	int	len;

	if (!stack_a)
		return (0);
	len = 0;
	while (stack_a != NULL)
	{
		len++;
		stack_a = stack_a->next;
	}
	return (len);
}
