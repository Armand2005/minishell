/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:02:02 by asautier          #+#    #+#             */
/*   Updated: 2025/11/13 22:10:21 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *source)
{
	char	*cpy;
	int		i;

	cpy = NULL;
	cpy = malloc (sizeof(char) * (ft_strlen(source) + 1));
	i = 0;
	if (!cpy)
		return (NULL);
	while (source[i])
	{
		cpy[i] = source[i];
		i++;
	}
	cpy[i] = '\0';
	return (cpy);
}
