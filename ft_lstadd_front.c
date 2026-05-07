/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 13:46:50 by chameng           #+#    #+#             */
/*   Updated: 2026/05/02 12:57:45 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}
/*
#include "libft.h"
#include <stdio.h>

int	main(void)
{
	t_list	*lst;
	t_list	*n1;
	t_list	*n2;

	lst = NULL;
	n1 = ft_lstnew("B");
	n2 = ft_lstnew("N");
	ft_lstadd_front(&lst, n1);
	ft_lstadd_front(&lst, n2);
	while (lst)
	{
		printf("%s\n", lst->content);
		lst = lst->next;
	}
}
	*/