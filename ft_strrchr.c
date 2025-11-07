/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <ayafit@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 06:43:55 by ayafit            #+#    #+#             */
/*   Updated: 2025/10/29 20:02:58 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*res;

	res = (char *)s;
	if (c == '\0')
		return ((char *)s + ft_strlen(s));
	while (*res)
		res++;
	res--;
	while (res >= s)
	{
		if (*res == (unsigned char)c)
			return (res);
		res--;
	}
	return (0);
}
