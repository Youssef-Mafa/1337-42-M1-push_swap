/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:34:30 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/06 14:56:02 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	g;
	int	i;

	g = 0;
	i = 0;
	while (s1[g] && s2[i] && s1[g] == s2[i])
	{
		g++;
		i++;
	}
	return ((unsigned char)(s1[g]) - (unsigned char)(s2[i]));
}
