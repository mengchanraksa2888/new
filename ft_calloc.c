/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 13:45:46 by chameng           #+#    #+#             */
/*   Updated: 2026/05/07 16:56:21 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*tmp;

	if (count != 0 && size > SIZE_MAX / count)
		return (NULL);
	tmp = malloc(size * count);
	if (!tmp)
		return (NULL);
	return (ft_memset(tmp, 0, count * size));
}
/*
#include <stdio.h>
#include <stdlib.h>

int main (void)
{
	int	i;
	int	*arr;

	i = 0;
	arr = (int *)ft_calloc(100, sizeof(int));
	if(!arr)
		return (1);
	while (i < 100)
	{
		printf("%d", arr[i]);
		i++;
	}
	free(arr);
	return (0);
}
*/