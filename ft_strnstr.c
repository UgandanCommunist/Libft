/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <ayafit@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 06:52:01 by ayafit            #+#    #+#             */
/*   Updated: 2025/10/29 21:05:32 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	char	*cpy;
	char	*res;

	i = 0;
	if (*little == '\0')
		return ((char *)big);
	while (*big && i < len)
	{
		cpy = (char *)big;
		res = (char *)little;
		j = 0;
		while (*res && *cpy && *cpy == *res && j < len - i)
		{
			cpy++;
			res++;
			j++;
		}
		if (*res == '\0')
			return ((char *)big);
		big++;
		i++;
	}
	return (0);
}
