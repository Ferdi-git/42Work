/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstclear.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/16 11:19:34 by fmourett         #+#    #+#              */
/*   Updated: 2026/11/16 11:36:37 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next_t_list;
	t_list	*current_t_list;

	current_t_list = *lst;
	while (current_t_list != NULL)
	{
		next_t_list = current_t_list->next;
		ft_lstdelone(current_t_list, del);
		current_t_list = next_t_list;
	}
	*lst = NULL;
}
