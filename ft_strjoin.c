/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 12:56:11 by chameng           #+#    #+#             */
/*   Updated: 2026/05/03 12:56:11 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t		i;
	size_t		j;
	char		*res;

	i = 0;
	j = 0;
	if (!s1 || !s2)
		return (NULL);
	while (s1[i])
		i++;
	while (s2[j])
		j++;
	res = malloc(i + j + 1);
	if (!res)
		return (NULL);
	j = 0;
	while (*s1)
		res[j++] = *s1++;
	while (*s2)
		res[j++] = *s2++;
	res[j] = '\0';
	return (res);
}
/*
int	main(void)
{
	char *res;

	res = ft_strjoin("Hello ", "World");
	printf("%s\n", res); // Hello World

	free(res);
	return (0);
}
	*/