/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstiter.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/16 11:19:46 by fmourett         #+#    #+#              */
/*   Updated: 2026/11/16 11:42:24 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*current_t_list;

	if (lst == NULL)
		return ;
	current_t_list = lst;
	while (current_t_list != NULL)
	{
		f(current_t_list->content);
		current_t_list = current_t_list->next;
	}
}
