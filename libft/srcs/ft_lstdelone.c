/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:32:04 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/12 16:41:25 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_lstdelone.c
 * @brief Free one node and its content.
 */

#include "libft.h"

/**
 * @brief Free one node and its content.
 *
 * The next node is not freed. Does nothing if lst or del is NULL.
 *
 * @param lst Node to free.
 * @param del Function used to free the content.
 */
void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (del == NULL || lst == NULL)
		return ;
	del(lst->content);
	free(lst);
}
