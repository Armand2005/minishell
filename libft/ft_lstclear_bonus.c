/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 16:51:29 by asautier          #+#    #+#             */
/*   Updated: 2025/11/20 19:10:28 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;
	t_list	*tnext;

	temp = *lst;
	tnext = NULL;
	if (*lst != NULL)
	{
		while (temp)
		{
			tnext = temp->next;
			(*del)(temp->content);
			free(temp);
			temp = tnext;
		}
	}
	*lst = NULL;
}
