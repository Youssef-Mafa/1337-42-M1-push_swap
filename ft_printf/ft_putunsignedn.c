/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsignedn.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 19:04:13 by yomafama          #+#    #+#             */
/*   Updated: 2026/11/29 20:59:00 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_putunsignedn(unsigned int n)
{
	int		i;
	char	c;

	i = 0;
	if (n <= 9)
	{
		c = n + '0';
		ft_putchr(c);
		i++;
		return (i);
	}
	i += ft_putunsignedn(n / 10);
	c = n % 10 + '0';
	ft_putchr(c);
	i++;
	return (i);
}
