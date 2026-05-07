/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 13:54:13 by chameng           #+#    #+#             */
/*   Updated: 2026/05/01 13:54:13 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	while (*s)
	{
		write(fd, s, 1);
		s++;
	}
}

/*
#include <unistd.h>

void ft_putstr_fd(char *s, int fd);

int main(void)
{
	ft_putstr_fd("Hello", 1);
	write(1, "\n", 1);
    return (0);
}
	
*/