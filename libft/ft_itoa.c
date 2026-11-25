/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 11:32:41 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/25 13:45:57 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_char(int n)
{
	int	result;

	result = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		result++;
		n *= -1;
	}
	while (n != 0)
	{
		n -= n % 10;
		n /= 10;
		result++;
	}
	return (result);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	nb;
	int		len;
	int		i;

	len = count_char(n);
	str = malloc(len + 1);
	if (str == NULL)
		return (NULL);
	nb = n;
	str[len] = '\0';
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	i = len - 1;
	while (nb > 0)
	{
		str[i--] = nb % 10 + '0';
		nb /= 10;
	}
	if (nb == 0 && n == 0)
		str[0] = '0';
	return (str);
}
