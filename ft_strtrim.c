/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:40:02 by ayafit            #+#    #+#             */
/*   Updated: 2025/10/30 01:40:35 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	char_check(char const c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

static int	ft_hh(char const *s1, char const *set)
{
	int	i;
	int	j;
	int	counter;

	i = 0;
	j = (int)ft_strlen(s1) - 1;
	counter = 0;
	while (char_check(s1[i], set) == 1)
	{
		i++;
		counter++;
	}
	while (char_check(s1[j], set) == 1)
	{
		j--;
		counter++;
	}
	if (counter > (int)ft_strlen(s1))
		counter = (int)ft_strlen(s1);
	return (counter);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	int		len;
	char	*res;

	i = 0;
	j = 0;
	if (!s1 || !set)
		return ((void *)0);
	len = (int)ft_strlen(s1) - 1;
	res = malloc((ft_strlen(s1) - ft_hh(s1, set)) + 1);
	if (res == (void *)0)
		return (0);
	while (s1[i] && char_check(s1[i], set) == 1)
		i++;
	while (s1[len] && char_check(s1[len], set) == 1)
		len--;
	while (i <= len)
	{
		res[j] = s1[i];
		i++;
		j++;
	}
	res[j] = '\0';
	return (res);
}
