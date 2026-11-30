/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: natlas <natlas@student.42kocaeli.com.tr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:11:23 by natlas            #+#    #+#             */
/*   Updated: 2026/11/26 19:11:23 by natlas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*d_mem;
	const unsigned char	*s_mem;

	d_mem = (unsigned char *)dest;
	s_mem = (const unsigned char *)src;
	if ((uintptr_t)s_mem < (uintptr_t)d_mem)
	{
		i = n;
		while (i > 0)
		{
			i--;
			d_mem[i] = s_mem[i];
		}
	}
	else
	{
		i = 0;
		while (i < n)
		{
			d_mem[i] = s_mem[i];
			i++;
		}
	}
	return (dest);
}
