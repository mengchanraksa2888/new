/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 13:54:44 by chameng           #+#    #+#             */
/*   Updated: 2026/05/02 11:52:17 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	src_len;

	i = 0;
	src_len = 0;
	while (src[src_len])
		src_len++;
	if (size == 0)
		return (src_len);
	while (src[i] && i < size - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char			src[] = "Hello world";
	char			dst[20];
	char			dst2[20];
	unsigned int	mine;
	unsigned int	origin;

	mine = ft_strlcpy(dst, src, sizeof(dst));
	origin = strlcpy(dst2, src, sizeof(dst2));
	printf("ft_strcpy: %s, len: %u\n", dst, mine);
	printf("strcpy: %s, len: %u\n", dst, origin);
	return (0);
}
*/