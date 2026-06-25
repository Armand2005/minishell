/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 17:56:25 by asautier          #+#    #+#             */
/*   Updated: 2026/02/23 20:50:44 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "../libft.h"
# include <stdarg.h>

int	ft_printf(const char *str, ...);
int	ft_putnbrhex(long nb, int format);
int	ft_putstrhex(void *str);
int	ft_printfchar(char c);
int	ft_printfstr(char *str);
int	ft_printfvoid(void *s);
int	ft_printfdecimal(int nbr);
int	ft_printfunsint(unsigned int nbr);
int	ft_printflownumhex(int nbr);
int	ft_printfupnumhex(int nbr);
int	ft_printfpercent(void);

#endif
