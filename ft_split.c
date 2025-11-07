/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <ayafit@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 19:17:09 by ayafit            #+#    #+#             */
/*   Updated: 2025/11/06 15:30:47 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	row_count(char const *s, char delim)
{
	int	count;

	count = 0;
	while (*s)
	{
		if (*s == delim && *s)
			s++;
		if (*s != delim && *s)
		{
			count++;
			while (*s && *s != delim)
				s++;
		}
	}
	return (count);
}

static int	index_calc(char const *s, char delim)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != delim)
		i++;
	return (i);
}

static void	arr_free(char **res, int i)
{
	int	j;

	j = 0;
	while (j < i)
	{
		free(res[j]);
		j++;
	}
	free(res);
}

static int	allocator(char **res, char const *s, char c)
{	
	int			i;
	int			r;
	char const	*cpy;

	i = 0;
	cpy = s;
	r = row_count(cpy, c);
	while (i < r)
	{
		while (*cpy == c)
			cpy++;
		if (*cpy != c)
		{
			res[i] = (char *)malloc(index_calc(cpy, c) + 1);
			if (!res[i])
			{
				arr_free(res, i);
				return (0);
			}
			i++;
			cpy += index_calc(cpy, c);
		}
	}
	return (1);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		l;
	int		r;
	char	**res;

	i = 0;
	r = row_count(s, c);
	res = (char **)ft_calloc(r + 1, sizeof(char *));
	if (!res || allocator(res, s, c) == 0)
		return (NULL);
	while (*s != '\0' && i < r)
	{
		while (*s == c)
			s++;
		if (*s != c && *s)
		{
			l = index_calc(s, c);
			ft_memcpy(res[i], s, l);
			res[i][l] = '\0';
			s += l;
			i++;
		}
	}
	return (res);
}
