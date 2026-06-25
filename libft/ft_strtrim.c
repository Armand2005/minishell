/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:42:42 by asautier          #+#    #+#             */
/*   Updated: 2025/11/14 21:44:51 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_strimlen(char const *s1, char const *set)
{
	int		i;
	size_t	count;

	count = 0;
	i = 0;
	while (s1[i] && ft_strchr(set, s1[i]))
	{
		count++;
		i++;
	}
	i = ft_strlen(s1) - 1;
	if (count != ft_strlen(s1))
	{
		while (i >= 0 && ft_strchr(set, s1[i]))
		{
			count++;
			i--;
		}
	}
	return (ft_strlen(s1) - count);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*strim;
	int		i;

	i = 0;
	strim = NULL;
	strim = malloc((ft_strimlen(s1, set) + 1) * sizeof(char));
	if (!strim)
		return (NULL);
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	ft_memcpy(strim, s1 + i, ft_strimlen(s1, set));
	strim[ft_strimlen(s1, set)] = '\0';
	return (strim);
}
