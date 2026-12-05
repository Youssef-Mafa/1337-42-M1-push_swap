/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 20:29:10 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/05 17:08:52 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

long    ft_atoi(const char *nptr)
{
    size_t    i;
    int        sign;
    long    n;

    sign = 1;
    i = 0;
    n = 0;
    while ((nptr[i] >= 9 && nptr[i] <= 13) || (nptr[i] == ' '))
        i++;
    if (nptr[i] == '+' || nptr[i] == '-')
    {
        if (nptr[i++] == '-')
            sign = -1;
    }
    if (!nptr[i])
        return (2147483649);
    while (nptr[i])
    {
        if (nptr[i] < '0' || nptr[i] > '9')
            return (2147483649);
        n = n * 10 + (nptr[i++] - '0');
        if ((n * sign) > 2147483647 || (n * sign) < -2147483648)
            return (2147483649);
    }
    return (n * sign);
}
