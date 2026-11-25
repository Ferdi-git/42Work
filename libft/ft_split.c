/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 11:33:33 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/18 10:27:09 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	nbr_str(char const *s, char c)
{
	int	i;
	int	nb;

	i = 0;
	nb = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			nb++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (nb);
}

static void	ft_free(char **result, int i)
{
	while (i > 0)
		free(result[--i]);
	free(result);
}

static int	fill_str(char const *str, int nb_str, char **result, char c)
{
	int	i;
	int	i2;
	int	base_nb;

	i = 0;
	i2 = 0;
	base_nb = nb_str;
	nb_str = -1;
	while (++nb_str < base_nb)
	{
		while (str[i] == c)
			i++;
		i2 = i;
		while (str[i] && str[i] != c)
			i++;
		result[nb_str] = ft_substr(str, i2, i - i2);
		if (result[nb_str] == NULL)
			return (ft_free(result, nb_str), 0);
	}
	result[nb_str] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		nb;

	if (!s)
		return (NULL);
	nb = nbr_str(s, c);
	result = malloc(sizeof(char *) * (nb + 1));
	if (result == NULL)
		return (NULL);
	if (!fill_str(s, nb, result, c))
		return (NULL);
	return (result);
}
