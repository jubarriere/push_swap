/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:25:55 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/12 12:25:45 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_lstadd_front.c
 * @brief Add a node at the start of a list.
 */

#include "libft.h"

/**
 * @brief Add a node at the start of a list.
 *
 * Does nothing if lst or new is NULL.
 *
 * @param lst Address of the first node of the list.
 * @param new Node to add.
 */
void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst == NULL || new == NULL)
		return ;
	new->next = *lst;
	*lst = new;
}
