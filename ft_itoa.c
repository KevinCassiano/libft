/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 22:43:37 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/11/17 20:32:31 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	str_put(int str_size, long int n_long, int len, char *str)
{
	while (str_size > 0)
	{
		str[len - 1] = (n_long % 10) + '0';
		n_long /= 10;
		str_size--;
		len--;
	}
}

static int	char_count(int nb)
{
	int	size;

	size = 1;
	while (nb > 9 || nb < -9)
	{
		nb /= 10;
		size++;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	char		*str;
	int			str_size;
	int			len;
	long int	n_long;

	n_long = n;
	str_size = char_count(n);
	if (n_long < 0)
		len = str_size + 1;
	else
		len = str_size;
	str = ft_calloc((len + 1), sizeof(char));
	if (!str)
		return (NULL);
	if (n_long < 0)
	{
		str[0] = '-';
		n_long *= -1;
	}
	str_put(str_size, n_long, len, str);
	return (str);
}
