/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 18:00:30 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/11/17 19:24:40 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1size;
	size_t	s2size;
	char	*str;

	if (!s1 || !s2)
		return (NULL);
	s1size = ft_strlen(s1);
	s2size = ft_strlen(s2);
	str = ft_calloc((s1size + s2size + 1), sizeof(char));
	if (!str)
		return (NULL);
	ft_strlcpy(str, s1, s1size + 1);
	ft_strlcat(str, s2, s1size + s2size + 1);
	return (str);
}
