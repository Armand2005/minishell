/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 19:18:55 by asautier          #+#    #+#             */
/*   Updated: 2025/11/13 21:22:17 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *p1, const void *p2, size_t size)
{
	unsigned char	*tp1;
	unsigned char	*tp2;
	size_t			i;

	tp1 = (unsigned char *)p1;
	tp2 = (unsigned char *)p2;
	i = 0;
	if (size == 0)
		return (0);
	while (i < size)
	{
		if (tp1[i] != tp2[i])
			return (tp1[i] - tp2[i]);
		i++;
	}
	if (i < size)
		return (tp1[i] - tp2[i]);
	return (0);
}
