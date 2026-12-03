/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 00:18:33 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/11/14 22:25:35 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t n)
{
	size_t			i;
	unsigned char	*str_temp;

	i = 0;
	str_temp = (unsigned char *)str;
	while (i < n)
	{
		str_temp[i] = (unsigned char)c;
		i++;
	}
	return (str);
}
