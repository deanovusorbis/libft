/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: natlas <natlas@student.42kocaeli.com.tr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:13:39 by natlas            #+#    #+#             */
/*   Updated: 2026/12/01 08:56:33 by natlas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static char	*trim_str(char const *str, char c)
{
	size_t	s;
	size_t	e;
	char	*trim;

	s = 0;
	while (str[s] && str[s] == c)
		s++;
	e = ft_strlen(str);
	if (e != 0)
	{
		e--;
		while (e > s && str[e] == c)
			e--;
	}
	if (s <= e)
		trim = ft_substr(str, s, e - s + 1);
	else
		trim = ft_strdup("");
	if (!trim)
		return (NULL);
	return (trim);
}

static void	free_everything(char ***arr, char *str, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i <= n)
	{
		free((*arr)[i]);
		i++;
	}
	free((*arr));
	*arr = NULL;
	free(str);
}

static unsigned int	count_pieces(char const *str, char c)
{
	unsigned int	count;
	size_t			i;

	count = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] != c)
		{
			count++;
			while (str[i] && str[i] != c)
				i++;
		}
		else
			i++;
	}
	return (count);
}

static void	ft_putstrings(char c, char *str, char ***arr, unsigned int count)
{
	unsigned int	piece;
	size_t			i;
	size_t			start;

	piece = 0;
	i = 0;
	while (piece < count)
	{
		while (str[i] == c)
			i++;
		start = i;
		while (str[i] && str[i] != c)
			i++;
		(*arr)[piece] = ft_substr(str, start, i - start);
		if (!(*arr)[piece])
		{
			free_everything(arr, str, piece);
			return ;
		}
		piece++;
	}
}

char	**ft_split(char const *s, char c)
{
	char			**split;
	char			*t_str;
	unsigned int	t_count;

	if (!s)
		return (NULL);
	t_str = trim_str(s, c);
	if (!t_str)
		return (NULL);
	t_count = count_pieces(t_str, c);
	split = (char **)ft_calloc(t_count + 1, sizeof(char *));
	if (!split)
	{
		free(t_str);
		return (NULL);
	}
	ft_putstrings(c, t_str, &split, t_count);
	if (!split)
		return (NULL);
	free(t_str);
	return (split);
}
