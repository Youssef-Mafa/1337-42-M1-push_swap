/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_chek.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmel-bo <ahmel-bo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:46:15 by ahmel-bo          #+#    #+#             */
/*   Updated: 2026/12/09 20:46:17 by ahmel-bo         ###   ########.fr       */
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
