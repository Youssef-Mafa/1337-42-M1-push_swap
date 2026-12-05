/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 23:09:26 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/04 21:38:09 by yomafama         ###   ########.fr       */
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
