/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   make_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:53:51 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/05 17:53:47 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_list	*ft_new_node(int va)
{
	t_list		*t;

	t = malloc(sizeof(t_list));
	if (!t)
		return (NULL);
	t -> value = va;
	t -> next = NULL;
	return (t);
}


int	ft_add_back(t_list **stack, int va)
{
	t_list	*new_node;
	t_list	*last;

	new_node = ft_new_node(va);
	if (!new_node)
		return (ft_free_stack(stack), 0);
	if (!(*stack))
	{
		*stack = new_node;
		return (1);
	}
	last = last_node(*stack);
	last -> next = new_node;
	return (1);
}

int	new_stack(t_list **stack, char **ar)
{
	int		i;
	long	va;

	i = 0;
	while (ar[i])
	{
		va = ft_atoi(ar[i]);
		if (va > 2147483647 || va < -2147483648)
		{
			ft_free_stack(stack);
			write(2, "Error\n", 6);
			return (0);
		}
		if (!ft_add_back(stack, va))
			return (0);
		i++;
	}
	return (1);
}

void	ft_rank(t_list *stack)
{
	t_list	*tem;
	t_list	*first;
	int		l;

	first = stack;
	while (stack != NULL)
	{
		l = 0;
		tem = first;
		while (tem != NULL)
		{
			if (stack->value > tem->value)
				l++;
			tem = tem->next;
		}
		stack->rank = l;
		stack = stack->next;
	}
}

int	ft_check_dup(t_list *stack)
{
	t_list	*tmp;

	while (stack->next != NULL)
	{
		tmp = stack->next;
		while (tmp != NULL)
		{
			if (tmp->value == stack->value)
				return (1);

			tmp = tmp->next;
		}
		stack = stack->next;
	}
	return (0);
}

t_list	*make_stack(int ac, char **av)
{
	char	**ar;
	t_list	*stack;

	stack = NULL;
	ar = ft_ar(ac, av);
	if (!ar || !ar[0])
		return (free(ar), write(2, "Error\n", 6),NULL);
	if (!new_stack(&stack, ar))
	{
		ft_free_ar(ar);
		return (NULL);
	}
	if (ft_check_dup(stack))
	{
		ft_free_ar(ar);
		ft_free_stack(&stack);
		return (write(2, "Error\n", 6), NULL);
	}
	ft_rank(stack);
	ft_free_ar(ar);
	return (stack);
}
