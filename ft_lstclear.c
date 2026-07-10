/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kgirczyc <kgirczyc@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 18:49:02 by kgirczyc          #+#    #+#             */
/*   Updated: 2026/07/02 19:42:22 by kgirczyc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*helper;
	t_list	*helper_2;

	helper = *lst;
	while (helper)
	{
		del(helper->content);
		helper_2 = helper;
		helper = helper->next;
		free(helper_2);
	}
	*lst = NULL;
}
