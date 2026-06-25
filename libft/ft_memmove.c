/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 13:30:58 by asautier          #+#    #+#             */
/*   Updated: 2025/11/13 20:49:47 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *source, size_t size)
{
	unsigned char	*tempsrc;
	unsigned char	*tempdest;
	size_t			i;

	i = 0;
	tempsrc = (unsigned char *)source;
	tempdest = (unsigned char *)dest;
	if (!dest && !source)
		return (NULL);
	if (tempdest > tempsrc)
	{
		i = size;
		while (i-- > 0)
			tempdest[i] = tempsrc[i];
	}
	else
	{
		while (i < size)
		{
			tempdest[i] = tempsrc[i];
			i++;
		}
	}
	return (dest);
}
