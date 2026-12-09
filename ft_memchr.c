/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <aherradi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 14:38:42 by aherradi          #+#    #+#             */
/*   Updated: 2026/10/17 17:44:20 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char		*ptr;
	unsigned char		x;
	size_t				i;

	x = (unsigned char)c;
	ptr = (unsigned char *)s;
	i = 0;
	while (i < n && ptr[i] != x)
		i++;
	if (i < n && ptr[i] == x)
		return (ptr + i);
	return (NULL);
}
