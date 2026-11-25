/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstsize.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/16 11:20:53 by fmourett         #+#    #+#              */
/*   Updated: 2026/11/16 11:38:42 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	i;
	t_list			*current_t_list;

	if (lst == NULL)
		return (0);
	i = 1;
	current_t_list = lst;
	while (current_t_list->next != NULL)
	{
		current_t_list = current_t_list->next;
		i++;
	}
	return (i);
}
