/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <ayafit@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 07:34:25 by ayafit            #+#    #+#             */
/*   Updated: 2025/11/05 08:38:49 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	int		size;
	t_list	*res;

	size = ft_lstsize(lst) - 1;
	res = lst;
	if (!lst)
		return (NULL);
	while (size-- > 0)
		res = res->next;
	return (res);
}
