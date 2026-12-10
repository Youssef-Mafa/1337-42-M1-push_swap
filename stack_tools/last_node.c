/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_node.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:45:04 by ahmel-bo          #+#    #+#             */
/*   Updated: 2026/12/09 20:45:06 by ahmel-bo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_list	*last_node(t_list *h)
{
	t_list	*last_node;

	if (!h)
		return (NULL);
	while (h != NULL)
	{
		last_node = h;
		h = h->next;
	}
	return (last_node);
}
