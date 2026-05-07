/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 14:15:01 by chameng           #+#    #+#             */
/*   Updated: 2026/05/02 13:19:39 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t len)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	if (!dest && !src)
		return (NULL);
	s = (unsigned char *)src;
	d = (unsigned char *)dest;
	i = 0;
	if (d > s)
	{
		i = len;
		while (i > 0)
		{
			i--;
			d[i] = s[i];
		}
	}
	else
		ft_memcpy(dest, src, len);
	return (dest);
}

// */
// #include <stdio.h>
// #include <string.h>
// #include "libft.h"

// int main (void)
// {
//     char str1[] = "Hello, World!";
//     char str2[20];

//     ft_memmove(str2, str1, strlen(str1)+1);

//     printf("str1: %s\n", str1);
//     printf("str2: %s\n", str2);

//     return (0);
// }
