/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:14:55 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/22 14:22:38 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*ft_node_new(int value)
{
	t_node	*new_node;

	new_node = malloc(sizeof(t_node));
	if (new_node == NULL)
		return (NULL);
	new_node->value = value;
	new_node->rank = 0;
	new_node->next = NULL;
	return (new_node);
}

void	ft_node_add_back(t_node **stack, t_node *new)
{
	t_node	*cur;

	if (!new || !stack)
		return ;
	if (!*stack)
	{
		*stack = new;
		return ;
	}
	cur = *stack;
	while (cur->next)
		cur = cur->next;
	cur->next = new;
}

void	ft_stack_free(t_node **stack)
{
	t_node	*cur;
	t_node	*tmp;

	if (!stack)
		return ;
	cur = *stack;
	while (cur)
	{
		tmp = cur->next;
		free(cur);
		cur = tmp;
	}
	*stack = NULL;
}
