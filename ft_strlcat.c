/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 10:53:57 by chameng           #+#    #+#             */
/*   Updated: 2026/05/02 11:53:19 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	src_len;
	size_t	dst_len;
	size_t	i;
	size_t	j;

	src_len = ft_strlen(src);
	dst_len = ft_strlen(dst);
	i = 0;
	if (size == 0)
		return (src_len);
	if (size <= dst_len)
		return (size + src_len);
	while (dst[i])
		i++;
	j = 0;
	while (src[j] && i < (size - 1))
	{
		dst[i] = src[j];
		j++;
		i++;
	}
	dst[i] = '\0';
	if (dst_len < size)
		return (dst_len + src_len);
	return (dst_len + size);
}
/*
#include <stdio.h>
#include <string.h>

int main (void)
{
	char	str[20] = "bonjour";

	printf("%d\n", strlcat(str, "cava", 8), str);
	return (0);
}
	*/