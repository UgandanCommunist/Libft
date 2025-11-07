/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <ayafit@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 20:28:51 by ayafit            #+#    #+#             */
/*   Updated: 2025/10/29 20:02:45 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*res;

	res = (char *)s;
	if (c == '\0')
		return ((char *)s + ft_strlen(s));
	while (*res)
	{
		if (*res == (unsigned char)c)
			return (res);
		res++;
	}
	return (0);
}
