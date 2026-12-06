/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:41:37 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/06 15:04:01 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	print_ada(t_bench *ben)
{
	ft_printf("[bench] strategy:  adaptive / ");
	if (ben->dis <= 2000)
		ft_printf("O(n^2)\n");
	else if (ben->dis <= 5000)
		ft_printf("O(n√n)\n");
	else if (ben->dis <= 10000)
		ft_printf("O(n log n)\n");
}

void	benchmark(t_bench *ben)
{
	if (ben->stra >= 10)
	{
		if (((ben->dis) / 100) >= 10)
			ft_printf("[bench] disorder:  %d.", (ben->dis) / 100);
		else
			ft_printf("[bench] disorder:  0%d.", (ben->dis) / 100);
		if (((ben->dis) % 100) >= 10)
			ft_printf("%d%%\n", (ben->dis) % 100);
		else
			ft_printf("0%d%%\n", (ben->dis) % 100);
		if (ben->stra <= 11)
			print_ada(ben);
		if (ben->stra == 12)
			ft_printf("[bench] strategy:  simple / O(n^2)\n");
		if (ben->stra == 13)
			ft_printf("[bench] strategy:  medium / O(n√n)\n");
		if (ben->stra == 14)
			ft_printf("[bench] strategy:  complex / O(n log n)\n");
		ft_printf("[bench] total_ops:  %d\n", ben->total);
		ft_printf("[bench] sa:  %d  sb:  %d  ", ben->sa, ben->sb);
		ft_printf("ss:  %d  pa:  %d  pb:  %d\n", ben->ss, ben->pa, ben->pb);
		ft_printf("[bench] ra:  %d  rb:  %d  ", ben->ra, ben->rb);
		ft_printf("rr:  %d  rra:  %d  ", ben->rr, ben->rra);
		ft_printf("rrb:  %d  rrr:  %d\n", ben->rrb, ben->rrr);
	}
}
