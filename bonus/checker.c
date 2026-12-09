/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:09:42 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/09 20:09:43 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	checker_help(t_list **stack_a, t_list **stack_b, char *line)
{
	if (ft_strcmp(line, "sa\n") == 0)
		return (free (line), swap_chek(stack_a), 1);
	else if (ft_strcmp(line, "sb\n") == 0)
		return (free (line), swap_chek(stack_b), 1);
	else if (ft_strcmp(line, "ss\n") == 0)
		return (free (line), swap_chek(stack_a), swap_chek(stack_b), 1);
	else if (ft_strcmp(line, "pa\n") == 0)
		return (free (line), push_chek(stack_a, stack_b), 1);
	else if (ft_strcmp(line, "pb\n") == 0)
		return (free (line), push_chek(stack_b, stack_a), 1);
	else if (ft_strcmp(line, "ra\n") == 0)
		return (free (line), rotate_chek(stack_a), 1);
	else if (ft_strcmp(line, "rb\n") == 0)
		return (free (line), rotate_chek(stack_b), 1);
	else if (ft_strcmp(line, "rr\n") == 0)
		return (free (line), rotate_chek(stack_a), rotate_chek(stack_b), 1);
	else if (ft_strcmp(line, "rra\n") == 0)
		return (free (line), r_rotate_chek(stack_a), 1);
	else if (ft_strcmp(line, "rrb\n") == 0)
		return (free (line), r_rotate_chek(stack_b), 1);
	else if (ft_strcmp(line, "rrr\n") == 0)
		return (free (line), r_rotate_chek(stack_a), r_rotate_chek(stack_b), 1);
	else
		return (0);
}

static void	checker(t_list **stack_a, t_list **stack_b)
{
	char	*line;

	while (1)
	{
		line = get_next_line(0);
		if (line == NULL)
			break ;
		if (checker_help(stack_a, stack_b, line) == 0)
		{
			get_next_line(-1);
			free(line);
			write(2, "Error\n", 6);
			return ;
		}
	}
	if (node_count(*stack_b) == 0 && disorder(*stack_a) == 0)
	{
		free(line);
		write(1, "OK\n", 3);
	}
	else
	{
		free(line);
		write(1, "KO\n", 3);
	}
}

int	main(int ac, char **av)
{
	t_list	*stack_a;
	t_list	*stack_b;

	if (ac < 2)
		return (0);
	stack_a = make_stack(ac, av);
	if (!stack_a)
		return (0);
	stack_b = NULL;
	checker(&stack_a, &stack_b);
	ft_free_stack(&stack_a);
	ft_free_stack(&stack_b);
}
