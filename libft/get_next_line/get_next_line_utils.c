/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 16:52:50 by asautier          #+#    #+#             */
/*   Updated: 2026/04/01 20:13:55 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strjoin_free(char *s1, char *s2)
{
	char	*sjoin;
	size_t	ssize;

	if (!s2)
		return (NULL);
	if (!s1)
		return (ft_strdup(s2));
	sjoin = NULL;
	ssize = ft_strlen(s1) + ft_strlen(s2);
	sjoin = malloc((ssize + 1) * sizeof(char));
	if (!sjoin)
		return (free(s1), NULL);
	ft_memcpy(sjoin, s1, ft_strlen(s1));
	ft_memcpy(sjoin + ft_strlen(s1), s2, ft_strlen(s2) + 1);
	free(s1);
	return (sjoin);
}
