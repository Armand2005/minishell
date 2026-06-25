/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfvoid.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 13:10:43 by asautier          #+#    #+#             */
/*   Updated: 2026/01/08 15:24:45 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	ft_printfvoid(void *nbr)
{
	unsigned long int	tnbr;

	tnbr = (unsigned long int)nbr;
	ft_putstr_fd("0x", 1);
	return (ft_putnbrhex(tnbr, 0) + 2);
}
