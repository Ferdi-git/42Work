/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstlast.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/16 11:19:20 by fmourett         #+#    #+#              */
/*   Updated: 2026/11/16 11:42:33 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*current_t_list;

	if (lst == NULL)
		return (NULL);
	current_t_list = lst;
	while (current_t_list->next != NULL)
	{
		current_t_list = current_t_list->next;
	}
	return (current_t_list);
}
