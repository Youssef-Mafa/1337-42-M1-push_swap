/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:55:45 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/05 23:22:10 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push(t_list **dst, t_list **src, int s, t_bench *ben)
{
	t_list		*tem;
	t_list		*save;

	if (!*src)
		return ;
	tem = (*src);
	save = (*src)-> next;
	tem -> next = (*dst);
	(*src) = save;
	(*dst) = tem;
	if (s == 1)
	{
		write(1, "pa\n", 3);
		ben->pa++;
		ben->total++;
	}
	else if (s == 2)
	{
		write(1, "pb\n", 3);
		ben->pb++;
		ben->total++;
	}
}
