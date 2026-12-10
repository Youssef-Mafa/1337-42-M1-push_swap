/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:45:13 by ahmel-bo          #+#    #+#             */
/*   Updated: 2026/12/09 20:45:15 by ahmel-bo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	disorder(t_list *stack)
{
	int		mistakes;
	int		total_pairs;
	t_list	*asec;

	if (stack->next == NULL)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	while (stack != NULL)
	{
		asec = stack->next;
		while (asec != NULL)
		{
			total_pairs++;
			if (stack->value > asec->value)
				mistakes++;
			asec = asec->next;
		}
		stack = stack->next;
	}
	return ((mistakes * 10000) / total_pairs);
}
