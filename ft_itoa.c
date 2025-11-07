/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayafit <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 16:50:31 by ayafit            #+#    #+#             */
/*   Updated: 2025/11/05 10:08:12 by ayafit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	digit_count(long int n)
{
	int	counter;

	counter = 0;
	if (n == 0)
		counter = 1;
	if (n < 0)
	{
		n *= -1;
		counter++;
	}
	while (n > 0)
	{
		n /= 10;
		counter++;
	}
	return (counter);
}

static char	*neg_filler(char *x, long int n, int len)
{
	int	l;

	l = len - 1;
	if (n < 0)
	{
		n *= -1;
		x[0] = '-';
	}
	while (n > 0)
	{
		x[l] = (n % 10) + '0';
		n /= 10;
		l--;
	}
	x[len] = '\0';
	return (x);
}

static char	*pos_filler(char *x, long int n, int len)
{
	int	l;

	l = len - 1;
	if (n == 0)
		x[0] = '0';
	while (n > 0)
	{
		x[l] = (n % 10) + '0';
		n /= 10;
		l--;
	}
	x[len] = '\0';
	return (x);
}

char	*ft_itoa(int n)
{
	long int	num;
	char		*res;

	num = (long int)n;
	if (n < 0)
	{
		res = malloc(digit_count(num) + 1);
		if (!res)
			return ((void *)0);
		neg_filler(res, num, digit_count(num));
	}
	else if (n >= 0)
	{
		res = malloc(digit_count(num) + 1);
		if (!res)
			return ((void *)0);
		pos_filler(res, num, digit_count(num));
	}
	return (res);
}
