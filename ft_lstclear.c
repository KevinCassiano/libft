/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 19:57:53 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/11/17 20:07:55 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*node_next;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		node_next = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = node_next;
	}
}
