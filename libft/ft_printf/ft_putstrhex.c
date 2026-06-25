/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstrhex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 16:11:50 by asautier          #+#    #+#             */
/*   Updated: 2025/12/03 21:07:31 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstrhex(void *str)
{
	unsigned char	*tstr;
	int				count;

	count = 0;
	tstr = (unsigned char *)str;
	while (*tstr)
	{
		count += ft_putnbrhex(*tstr, 1);
		tstr++;
	}
	return (count);
}
