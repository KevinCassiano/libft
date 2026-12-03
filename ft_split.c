/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 23:31:38 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/11/17 19:09:48 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	free_array(char **arr)
{
	size_t	i;

	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static char	**split_loop(char **arr, char const *str, char c)
{
	size_t	i;
	size_t	j;
	size_t	start;

	i = 0;
	j = 0;
	while (str[i])
	{
		if (str[i] == c)
			i++;
		else
		{
			start = i;
			while (str[i] && str[i] != c)
				i++;
			arr[j] = ft_substr(str, (unsigned int)start, i - start);
			if (!arr[j])
			{
				free_array(arr);
				return (NULL);
			}
			j++;
		}
	}
	return (arr);
}

static size_t	count_words(char const *str, char c)
{
	size_t	wordsnum;
	size_t	i;

	i = 0;
	wordsnum = 0;
	while (str[i])
	{
		if (str[i] != c && (i == 0 || str[i - 1] == c))
			wordsnum++;
		i++;
	}
	return (wordsnum);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;

	if (!s)
		return (NULL);
	arr = ft_calloc((count_words(s, c) + 1), sizeof(char *));
	if (!arr)
		return (NULL);
	return (split_loop(arr, s, c));
}
