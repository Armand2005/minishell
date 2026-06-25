/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:10:24 by asautier          #+#    #+#             */
/*   Updated: 2025/11/14 16:26:58 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*sjoin;
	size_t	ssize;

	sjoin = NULL;
	ssize = ft_strlen(s1) + ft_strlen(s2);
	sjoin = malloc((ssize + 1) * sizeof(char));
	if (!sjoin)
		return (NULL);
	ft_memcpy(sjoin, s1, ft_strlen(s1));
	ft_memcpy(sjoin + ft_strlen(s1), s2, ft_strlen(s2) + 1);
	return (sjoin);
}
