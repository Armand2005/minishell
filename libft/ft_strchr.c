/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:16:24 by asautier          #+#    #+#             */
/*   Updated: 2025/11/13 19:44:26 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int schar)
{
	char	c;

	c = (char)schar;
	while (*str)
	{
		if (*str == c)
			return ((char *)(str));
		str++;
	}
	if (*str == c)
		return ((char *)(str));
	return (NULL);
}
