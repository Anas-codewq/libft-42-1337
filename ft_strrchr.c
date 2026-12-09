/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <aherradi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 13:25:54 by aherradi          #+#    #+#             */
/*   Updated: 2026/10/31 11:17:04 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	x;
	size_t	slen;

	x = (char)c;
	slen = ft_strlen(s);
	while (&s[slen] != &s[0] && s[slen] != x)
		slen--;
	if (s[slen] == x)
		return ((char *)(s + slen));
	return (NULL);
}
