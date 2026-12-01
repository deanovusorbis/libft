/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: natlas <natlas@student.42kocaeli.com.tr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:13:38 by natlas            #+#    #+#             */
/*   Updated: 2026/11/26 18:13:38 by natlas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <limits.h>

static unsigned int	count_digits(int n)
{
	unsigned int	count;

	count = 0;
	if (n < 0)
	{
		n *= -1;
		count++;
	}
	while (n > 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

static int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	else
		return (nb * ft_recursive_power(nb, power - 1));
}

static void	ft_putdigits(int n, unsigned int len, char **number)
{
	unsigned int	i;
	int				d_value;

	i = 0;
	if (n < 0)
	{
		(*number)[i] = '-';
		i++;
		n *= -1;
	}
	while (i < len)
	{
		d_value = ft_recursive_power(10, len - i - 1);
		(*number)[i] = (n / d_value) + '0';
		n %= d_value;
		i++;
	}
}

char	*ft_itoa(int n)
{
	char			*itoa;
	unsigned int	d_count;

	if (n == INT_MIN)
		itoa = ft_strdup("-2147483648");
	else if (n == 0)
		itoa = ft_strdup("0");
	else
	{
		d_count = count_digits(n);
		itoa = ft_calloc(d_count + 1, sizeof(char));
	}
	if (!itoa)
		return (NULL);
	if (n == INT_MIN || n == 0)
		return (itoa);
	ft_putdigits(n, d_count, &itoa);
	return (itoa);
}
