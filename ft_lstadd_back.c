/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <ayafit@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 07:56:45 by ayafit            #+#    #+#             */
/*   Updated: 2025/11/05 08:43:39 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new_node)
{
	t_list	*last_pos;

	if (*lst == NULL)
	{
		new_node->next = NULL;
		*lst = new_node;
	}
	else
	{
		last_pos = ft_lstlast(*lst);
		last_pos->next = new_node;
	}
}
