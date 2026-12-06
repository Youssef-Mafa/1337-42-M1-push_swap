/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 20:29:10 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/06 14:45:41 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

long	ft_atoi(const char *nptr)
{
	size_t	i;
	int		s;
	long	n;

	s = 1;
	i = 0;
	n = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || (nptr[i] == ' '))
		i++;
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i++] == '-')
			s = -1;
	}
	if (!nptr[i])
		return (2147483649);
	while (nptr[i])
	{
		if (nptr[i] < '0' || nptr[i] > '9')
			return (2147483649);
		n = n * 10 + (nptr[i++] - '0');
		if ((n * s) > 2147483647 || (n * s) < -2147483648)
			return (2147483649);
	}
	return (n * s);
}
