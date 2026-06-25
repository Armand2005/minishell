/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbrhex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 15:58:25 by asautier          #+#    #+#             */
/*   Updated: 2026/01/08 15:23:31 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_ismin(void)
{
	ft_putstr_fd("-80000000", 1);
	return (9);
}

static void	choosebase(char **base, int format)
{
	if (format == 0)
		*base = "0123456789abcdef";
	else if (format == 1)
		*base = "0123456789ABCDEF";
}

int	ft_putnbrhex(long nb, int format)
{
	char		*base;
	static int	i;

	i = 0;
	choosebase(&base, format);
	if (nb == -2147483648)
		return (ft_ismin());
	if (nb < 0)
	{
		ft_putchar_fd('-', 1);
		nb *= -1;
		i++;
	}
	if ((nb / 16) == 0)
	{
		ft_putchar_fd(base[nb], 1);
		i++;
	}
	else
	{
		ft_putnbrhex(nb / 16, format);
		ft_putchar_fd(base[nb % 16], 1);
		i++;
	}
	return (i);
}
