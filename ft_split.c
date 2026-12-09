/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <aherradi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 09:23:49 by aherradi          #+#    #+#             */
/*   Updated: 2026/11/04 22:13:23 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_store(const char *s, int wlen)
{
	char	*str;
	int		i;

	str = (char *)malloc((wlen + 1) * sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	while (i < wlen)
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

static int	ft_word_count(const char *s, char c)
{
	int	wc;
	int	i;

	wc = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] == c)
		{
			i++;
			continue ;
		}
		if (i == 0 || s[i - 1] == c)
			wc++;
		i++;
	}
	return (wc);
}

static char	**ft_free(char **splited, int i)
{
	while (i > 0)
	{
		i--;
		free(splited[i]);
	}
	free(splited);
	return (NULL);
}

static char	**ft_spmalloc(char const *s, char c)
{
	if (!s)
		return (NULL);
	return ((char **)malloc((ft_word_count(s, c) + 1) * sizeof(char *)));
}

char	**ft_split(char const *s, char c)
{
	char	**splited;
	int		wlen;
	int		i;

	splited = ft_spmalloc(s, c);
	if (!splited)
		return (NULL);
	i = 0;
	while (*s)
	{
		if (*s != c)
		{
			wlen = 0;
			while (s[wlen] && s[wlen] != c)
				wlen++;
			splited[i] = ft_store(s, wlen);
			if (!splited[i++])
				return (ft_free(splited, i));
			s += wlen;
			continue ;
		}
		s++;
	}
	splited[i] = NULL;
	return (splited);
}
