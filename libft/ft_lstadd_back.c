/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstadd_back.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/16 11:29:51 by fmourett         #+#    #+#              */
/*   Updated: 2026/11/16 11:36:05 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*current_t_list;

	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	current_t_list = *lst;
	while (current_t_list->next != NULL)
		current_t_list = current_t_list->next;
	current_t_list->next = new;
}
