/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfdecimal.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 13:18:35 by asautier          #+#    #+#             */
/*   Updated: 2025/12/09 13:51:28 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printfdecimal(int nbr)
{
	char	*str;
	int		count;

	str = ft_itoa(nbr);
	ft_putnbr_fd(nbr, 1);
	count = ft_strlen(str);
	free(str);
	return (count);
}
