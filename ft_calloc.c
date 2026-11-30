/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: natlas <natlas@student.42kocaeli.com.tr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:13:38 by natlas            #+#    #+#             */
/*   Updated: 2026/11/26 18:13:38 by natlas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdint.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			i;
	size_t			t_size;
	unsigned char	*mem;

	if (nmemb != 0 && size > SIZE_MAX / nmemb)
		return (NULL);
	i = 0;
	t_size = nmemb * size;
	if (nmemb == 0 || size == 0)
		t_size = 1;
	mem = malloc(t_size);
	if (!mem)
		return (NULL);
	while (i < t_size)
	{
		mem[i] = '\0';
		i++;
	}
	return ((void *)mem);
}
