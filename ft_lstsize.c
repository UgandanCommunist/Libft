/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <ayafit@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 11:46:49 by ayafit            #+#    #+#             */
/*   Updated: 2025/11/06 13:42:03 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		count;
	t_list	*position;

	count = 0;
	position = lst;
	if (!position)
		return (0);
	while (position != NULL)
	{
		position = position->next;
		count++;
	}
	return (count);
}
