/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 17:58:44 by asautier          #+#    #+#             */
/*   Updated: 2025/11/20 18:55:00 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlist;
	t_list	*newnode;
	void	*newcontent;

	newlist = NULL;
	newnode = NULL;
	if (!lst)
		return (NULL);
	while (lst)
	{
		newcontent = (*f)(lst->content);
		newnode = ft_lstnew(newcontent);
		if (!newnode)
		{
			(*del)(newcontent);
			ft_lstclear(&newlist, del);
			return (NULL);
		}
		else
			ft_lstadd_back(&newlist, newnode);
		lst = lst->next;
	}
	return (newlist);
}
