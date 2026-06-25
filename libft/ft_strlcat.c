/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 21:27:35 by asautier          #+#    #+#             */
/*   Updated: 2025/11/13 19:38:33 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstlen)
{
	size_t	srcsize;
	size_t	dstsize;

	srcsize = ft_strlen(src);
	dstsize = ft_strlen(dst);
	if (dstlen <= dstsize)
		return (dstlen + srcsize);
	if (dstlen > (srcsize + dstsize))
		ft_memcpy(dst + dstsize, src, srcsize + 1);
	else
	{
		ft_memcpy(dst + dstsize, src, (dstlen - dstsize) - 1);
		dst[dstlen - 1] = '\0';
	}
	return (srcsize + dstsize);
}
