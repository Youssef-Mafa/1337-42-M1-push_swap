/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:39:12 by yomafama          #+#    #+#             */
/*   Updated: 2026/11/29 20:58:48 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_puttype(char c, va_list *args)
{
	int	i;

	i = 0;
	if (c == 'c')
		i = ft_putchr(va_arg(*args, int));
	else if (c == 's')
		i = ft_putstr(va_arg(*args, char *));
	else if (c == 'd' || c == 'i')
		i = ft_putnbr(va_arg(*args, int));
	else if (c == '%')
		i = ft_putchr('%');
	return (i);
}

int	ft_printf(const char *ar, ...)
{
	va_list	args;
	int		i;
	int		np;

	if (!ar)
		return (-1);
	va_start(args, ar);
	i = 0;
	np = 0;
	while (ar[i] != '\0')
	{
		if (ar[i] == '%' && ar[i + 1])
		{
			np += ft_puttype(ar[++i], &args);
			i++;
		}
		else if (ar[i] == '%' && !ar[i + 1])
			return (-1);
		else
		{
			np += ft_putchr(ar[i]);
			i++;
		}
	}
	return (np);
}
