/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 20:17:05 by asautier          #+#    #+#             */
/*   Updated: 2025/11/12 21:23:33 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *source, const char *find, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (find[0] == '\0')
		return ((char *)source);
	while (source[i] && i < len)
	{
		j = 0;
		while (find[j] == source[i + j] && (i + j) < len && find[j])
			j++;
		if (find[j] == '\0')
			return ((char *)&source[i]);
		i++;
	}
	return (NULL);
}
