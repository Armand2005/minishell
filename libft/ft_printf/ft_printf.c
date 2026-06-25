/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 18:07:54 by asautier          #+#    #+#             */
/*   Updated: 2026/03/01 18:46:33 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_printarg(char type, va_list args)
{
	if (type == 'c')
		return (ft_printfchar(va_arg(args, int)));
	if (type == 's')
		return (ft_printfstr(va_arg(args, char *)));
	if (type == 'p')
		return (ft_printfvoid(va_arg(args, void *)));
	if (type == 'd')
		return (ft_printfdecimal(va_arg(args, int)));
	if (type == 'i')
		return (ft_printfdecimal(va_arg(args, int)));
	if (type == 'u')
		return (ft_printfunsint(va_arg(args, unsigned int)));
	if (type == 'x')
		return (ft_printflownumhex(va_arg(args, int)));
	if (type == 'X')
		return (ft_printfupnumhex(va_arg(args, int)));
	if (type == '%')
		return (ft_printfpercent());
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		count;

	va_start(args, str);
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1] != '\0')
		{
			count += ft_printarg(str[i + 1], args);
			i += 2;
		}
		else
		{
			ft_putchar_fd(str[i], 1);
			count++;
			i++;
		}
	}
	va_end(args);
	return (count);
}
