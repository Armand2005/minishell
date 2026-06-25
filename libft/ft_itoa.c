/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 13:51:59 by asautier          #+#    #+#             */
/*   Updated: 2025/11/20 19:19:28 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	nbrlen(int n)
{
	int	count;

	count = 0;
	if (n < 0)
	{
		n *= -1;
		count++;
	}
	while (n / 10 != 0)
	{
		n = n / 10;
		count++;
	}
	count++;
	return (count);
}

static void	allocate(char *s, int n, size_t slen)
{
	int	sign;
	int	i;

	sign = 1;
	i = slen - 1;
	if (n < 0)
	{
		n *= -1;
		sign = -1;
	}
	while (i >= 0)
	{
		s[i] = (n % 10) + '0';
		n = n / 10;
		i--;
	}
	if (sign < 0)
		s[0] = '-';
}

char	*ft_itoa(int n)
{
	char	*str;
	size_t	len;

	len = nbrlen(n);
	str = NULL;
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	str = malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	allocate(str, n, len);
	str[len] = '\0';
	return (str);
}
