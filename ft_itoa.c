/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <aherradi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 09:41:23 by aherradi          #+#    #+#             */
/*   Updated: 2026/10/28 10:40:45 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_numlen(int n)
{
	int	len;

	if (n == 0)
		return (1);
	len = 0;
	if (n < 0)
		len++;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	nb;
	int		nlen;
	int		i;

	nlen = ft_numlen(n);
	str = (char *)malloc((nlen + 1) * sizeof(char));
	if (!str)
		return (NULL);
	nb = n;
	i = 0;
	if (nb < 0)
	{
		nb = -nb;
		str[0] = '-';
		i++;
	}
	while (i < nlen)
	{
		str[nlen - i - !(n < 0)] = (nb % 10 + '0');
		nb /= 10;
		i++;
	}
	str[nlen] = '\0';
	return (str);
}
