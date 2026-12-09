/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flages.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:06:30 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/09 20:06:31 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	check_flages(char *s1, char *s2)
{
	int		fla;
	char	*ar;

	if (!s1 || !s2)
		return (0);
	fla = 0;
	ar = s1;
	if (ft_strcmp(ar, "--bench") == 0)
	{
		fla = 10;
		ar = s2;
	}
	if (ft_strcmp(ar, "--adaptive") == 0)
		fla = 1 + fla;
	else if (ft_strcmp(ar, "--simple") == 0)
		fla = 2 + fla;
	else if (ft_strcmp(ar, "--medium") == 0)
		fla = 3 + fla;
	else if (ft_strcmp(ar, "--complex") == 0)
		fla = 4 + fla;
	ar = s2;
	if (fla < 10 && ft_strcmp(ar, "--bench") == 0)
		fla = 10 + fla;
	return (fla);
}
