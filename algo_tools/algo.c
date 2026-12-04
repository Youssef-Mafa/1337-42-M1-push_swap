/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:58:33 by yomafama          #+#    #+#             */
/*   Updated: 2026/11/30 18:10:56 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	algo(t_list **a, t_list **b, int n, t_bench *ben)
{
	if (ben->dis == 0)
		return ;
	if (ben->stra == 2 || ben->stra == 12)
		return (simple(a, b, n, ben));
	else if (ben->stra == 3 || ben->stra == 13)
		return (medium(a, b, n, ben));
	else if (ben->stra == 4 || ben->stra == 14)
		return (complex(a, b, n, ben));
	else if (ben->dis <= 2000)
		return (simple(a, b, n, ben));
	else if (ben->dis <= 5000)
		return (medium(a, b, n, ben));
	else if (ben->dis <= 10000)
		return (complex(a, b, n, ben));
}
