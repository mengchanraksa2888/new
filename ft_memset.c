/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 14:00:35 by chameng           #+#    #+#             */
/*   Updated: 2026/05/07 11:10:12 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len)
	{
		((char *)b)[i] = (char)c;
		i++;
	}
	return (b);
}

/*
#include "libft.h"
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	str[6];

	ft_memset(str, 'A', 5);
	printf("%s\n", str);
	return(0);
}
*/