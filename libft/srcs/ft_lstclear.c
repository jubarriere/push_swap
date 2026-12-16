/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:32:56 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/12 17:24:41 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_lstclear.c
 * @brief Free a whole list and set its pointer to NULL.
 */

#include "libft.h"

/**
 * @brief Free a whole list and set its pointer to NULL.
 *
 * Does nothing if lst or del is NULL.
 *
 * @param lst Address of the first node of the list.
 * @param del Function used to free each content.
 */
void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next_node;

	if (lst == NULL || del == NULL)
		return ;
	while (*lst != NULL)
	{
		next_node = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = next_node;
	}
}
