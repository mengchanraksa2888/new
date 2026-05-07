/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 13:54:20 by chameng           #+#    #+#             */
/*   Updated: 2026/05/07 15:56:58 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count(char const *s, char c)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && !in_word)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

static char	*cpy_word(char const *s, int len)
{
	char	*word;
	int		i;

	word = malloc(len + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static void	free_moi(char **new, int count)
{
	while (count > 0)
		free(new[--count]);
	free(new);
}

static	char	**ft_split2_0(char *s, char c, char **new, int j)
{
	int		len;
	int		i;

	i = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		len = 0;
		while (s[i + len] && s[i + len] != c)
			len++;
		if (len > 0)
		{
			new[j] = cpy_word(&s[i], len);
			if (!new[j])
			{
				free_moi(new, j);
				return (NULL);
			}
			i += len;
			j++;
		}
	}
	new[j] = NULL;
	return (new);
}

char	**ft_split(char const *s, char c)
{
	char	**new;
	int		j;

	j = 0;
	new = malloc(sizeof(char *) * (count(s, c) + 1));
	if (!new)
		return (NULL);
	return (ft_split2_0((char *)s, c, new, j));
}

// #include <stdio.h>
// int main(void)
// {
//     char str[] = "jan feb mar april may june";
//     char charset[] = " ";
//     int i;
//     char **new;

//     i = 0;
//     new = ft_split(str, charset[0]);
//     while (new[i])
//     {
//         printf("%s\n", new[i]);
//         i++;
//     }
//     return (0);
// }