/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <ayafit@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 11:20:56 by ayafit            #+#    #+#             */
/*   Updated: 2025/11/07 07:59:25 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next_pos;

	if (lst && del)
	{
		while (*lst)
		{
			next_pos = (*lst)->next;
			ft_lstdelone(*lst, del);
			*lst = next_pos;
		}
	}
}
