/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chameng <chameng@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 13:55:07 by chameng           #+#    #+#             */
/*   Updated: 2026/05/07 11:06:01 by chameng          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		return (c - 32);
	return (c);
}

// // #include <ctype.h>
// int	main(void)
// {
// 	printf("%s", ft_toupper('a'));
// 	printf("%s\n", toupper('a'));
// 	return (0);
// }
