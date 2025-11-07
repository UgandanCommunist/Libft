/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <ayafit@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 08:19:42 by ayafit            #+#    #+#             */
/*   Updated: 2025/11/07 08:42:00 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nelem, size_t elsize)
{
	unsigned char	*res;

	if (nelem == 0 || elsize == 0)
		return (malloc(0));
	res = malloc(nelem * elsize);
	if (!res)
		return ((void *)0);
	ft_bzero(res, (nelem * elsize));
	return (res);
}
