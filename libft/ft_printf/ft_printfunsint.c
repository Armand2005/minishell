/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfunsint.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 13:22:53 by asautier          #+#    #+#             */
/*   Updated: 2025/12/09 13:53:18 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printfunsint(unsigned int nbr)
{
	char	*str;

	str = ft_itoa(nbr);
	ft_putnbr_fd(nbr, 1);
	return (ft_strlen(str));
}
