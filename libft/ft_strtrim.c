/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:59:40 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/18 10:27:38 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_a_trim(char c, const char *set)
{
	while (*set)
	{
		if (c == *set)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *str, char const *set)
{
	unsigned int	start;
	unsigned int	end;

	if (str == NULL)
		return (NULL);
	start = 0;
	end = ft_strlen(str);
	while (is_a_trim(str[start], set) && str[start])
		start++;
	while (end > start && is_a_trim(str[end - 1], set))
		end--;
	return (ft_substr(str, start, end - start));
}
