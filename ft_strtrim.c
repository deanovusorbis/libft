/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: natlas <natlas@student.42kocaeli.com.tr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:13:39 by natlas            #+#    #+#             */
/*   Updated: 2026/11/26 18:13:39 by natlas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	find_start(char const *str, char const *set)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (str[i])
	{
		j = 0;
		while (set[j] && str[i] != set[j])
			j++;
		if (set[j] == '\0')
			return (i);
		i++;
	}
	return (i);
}

static size_t	find_end(char const *str, char const *set)
{
	size_t	i;
	size_t	j;

	i = ft_strlen(str);
	if (i != 0)
		i--;
	while (i > 0)
	{
		j = 0;
		while (set[j] && str[i] != set[j])
			j++;
		if (set[j] == '\0')
			break ;
		i--;
	}
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trim;
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = find_start(s1, set);
	end = find_end(s1, set);
	if (s1[start] && end >= start)
	{
		trim = ft_calloc(end - start + 2, sizeof(char));
		if (!trim)
			return (NULL);
		ft_strlcpy(trim, s1 + start, end - start + 2);
	}
	else
	{
		trim = ft_calloc(1, sizeof(char));
		if (!trim)
			return (NULL);
	}
	return (trim);
}
