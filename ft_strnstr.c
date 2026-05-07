/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 13:54:54 by chameng           #+#    #+#             */
/*   Updated: 2026/05/02 11:52:44 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *b, const char *s, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (s[0] == 0)
		return ((char *)b);
	while (b[i] && i < len)
	{
		while (b[i + j] == s[j] && b[i + j] && i + j < len)
		{
			j++;
			if (s[j] == 0)
				return ((char *)b + i);
		}
		i++;
		j = 0;
	}
	return (0);
}
/*
#include <stdio.h>
#include <string.h>

int main (void)
{
	char	str[] = "bonjour";

	printf("%s\n", ft_strnstr(str, "o", 8));
	return (0);
}
*/