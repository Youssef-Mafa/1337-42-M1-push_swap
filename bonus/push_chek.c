/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_chek.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:55:45 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/04 15:18:25 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push_chek(t_list **dst, t_list **src)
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
}
