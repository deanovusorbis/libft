/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: natlas <natlas@student.42kocaeli.com.tr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:13:39 by natlas            #+#    #+#             */
/*   Updated: 2026/11/30 14:52:36 by natlas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*s1_mem;
	const unsigned char	*s2_mem;

	i = 0;
	s1_mem = (const unsigned char *)s1;
	s2_mem = (const unsigned char *)s2;
	while (i < n)
	{
		if (s1_mem[i] != s2_mem[i])
			return (s1_mem[i] - s2_mem[i]);
		i++;
	}
	return (0);
}
