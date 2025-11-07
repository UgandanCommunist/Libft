/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <ayafit@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 14:05:15 by ayafit            #+#    #+#             */
/*   Updated: 2025/11/07 08:43:33 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*res;
	t_list	*create_lst;

	create_lst = NULL;
	if (lst && f && del)
	{
		while (lst)
		{
			res = ft_lstnew(f(lst->content));
			ft_lstadd_back(&create_lst, res);
			if (!create_lst)
			{
				ft_lstclear(&create_lst, del);
				break ;
			}
			lst = lst->next;
		}
		return (create_lst);
	}
	return (NULL);
}
