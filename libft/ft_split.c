/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 21:50:55 by asautier          #+#    #+#             */
/*   Updated: 2025/11/20 17:05:17 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	countwords(char const *s, char c)
{
	size_t	count;
	int		flag;
	int		i;

	flag = 1;
	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] == c)
			flag = 1;
		else if (flag == 1)
		{
			count++;
			flag = 0;
		}
		i++;
	}
	return (count);
}

static int	allocate(char **tab, char const *s, char c, int tabsize)
{
	int	i;
	int	j;
	int	arrsize;

	i = 0;
	j = 0;
	while (i < tabsize)
	{
		arrsize = 0;
		while (s[j] == c && s[j] != '\0')
			j++;
		while (s[j] != c && s[j] != '\0')
		{
			arrsize++;
			j++;
		}
		tab[i] = malloc((arrsize + 1) * sizeof(char));
		if (!tab[i])
			return (0);
		ft_memcpy(tab[i], s + (j - arrsize), arrsize);
		tab[i][arrsize] = '\0';
		i++;
	}
	tab[tabsize] = NULL;
	return (1);
}

static void	ft_free(char **tab)
{
	int	i;

	i = 0;
	while (tab[i] != NULL)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		arrnb;

	arrnb = countwords(s, c);
	tab = NULL;
	if (!s)
		return (NULL);
	tab = malloc((arrnb + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	if (allocate(tab, s, c, arrnb) == 0)
	{
		ft_free(tab);
		return (NULL);
	}
	return (tab);
}
