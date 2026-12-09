/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:05:09 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/09 20:05:35 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_bench	*make_bench(t_list *a, int f)
{
	t_bench	*ben;
	int		d;

	d = disorder(a);
	ben = malloc(sizeof(t_bench));
	if (!ben)
		return (NULL);
	ben->dis = d;
	ben->stra = f;
	ben->total = 0;
	ben->sa = 0;
	ben->sb = 0;
	ben->ss = 0;
	ben->pa = 0;
	ben->pb = 0;
	ben->ra = 0;
	ben->rb = 0;
	ben->rr = 0;
	ben->rra = 0;
	ben->rrb = 0;
	ben->rrr = 0;
	return (ben);
}

static char	**skip_av(char **av, int f)
{
	if (f > 10)
		av = &av[2];
	else if (f > 0)
		av = &av[1];
	return (av);
}

static int	skip_ac(int ac, int f)
{
	if (f > 10)
		ac = ac - 2;
	if (f > 0 && f <= 10)
		ac = ac - 1;
	return (ac);
}

int	main(int ac, char **av)
{
	t_list	*a;
	t_list	*b;
	int		n;
	t_bench	*ben;
	int		f;

	if (ac < 2)
		return (0);
	f = check_flages(av[1], av[2]);
	av = skip_av(av, f);
	ac = skip_ac(ac, f);
	if (ac < 2)
		return (0);
	a = make_stack(ac, av);
	if (!a || node_count(a) == 1)
		return (ft_free_stack(&a), 0);
	b = NULL;
	n = node_count(a);
	ben = make_bench(a, f);
	if (!ben)
		return (ft_free_stack(&a), 1);
	algo(&a, &b, n, ben);
	benchmark(ben);
	ft_free_stack(&a);
	free(ben);
}
