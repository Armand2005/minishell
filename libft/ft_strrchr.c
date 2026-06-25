/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:01:18 by asautier          #+#    #+#             */
/*   Updated: 2025/11/13 22:13:32 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int schar)
{
	char	c;
	char	*s;
	size_t	i;

	c = (char)schar;
	s = NULL;
	i = 0;
	while (i <= ft_strlen(str))
	{
		if (str[i] == c)
			s = ((char *)(&str[i]));
		i++;
	}
	return (s);
}
