/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 21:28:20 by asautier          #+#    #+#             */
/*   Updated: 2025/11/13 22:12:57 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	unsigned char	*s;
	int				i;

	s = NULL;
	i = 0;
	s = malloc(count * size);
	if (!s)
		return (NULL);
	while (s[i])
	{
		s[i] = 0;
		i++;
	}
	return (s);
}
