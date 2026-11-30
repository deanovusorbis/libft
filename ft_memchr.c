/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: natlas <natlas@student.42kocaeli.com.tr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:13:38 by natlas            #+#    #+#             */
/*   Updated: 2026/11/26 18:13:39 by natlas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*mem;
	unsigned char	ch;
	size_t			i;

	ch = (unsigned char)c;
	mem = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (mem[i] == ch)
			return (&mem[i]);
		i++;
	}
	return (NULL);
}
