/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 22:04:48 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/26 18:56:42 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*ft_find_target(t_node *a, int value_b)
{
	t_node	*target;
	t_node	*cur;

	cur = a;
	target = NULL;
	while (cur)
	{
		if (cur->value > value_b)
		{
			if (!target || cur->value < target->value)
				target = cur;
		}
		cur = cur->next;
	}
	if (!target)
		target = ft_find_min(a);
	return (target);
}

t_node	*ft_cheapest(t_node *a, t_node *b)
{
	t_node	*cur;
	t_node	*best;

	cur = b;
	best = b;
	while (cur)
	{
		if (ft_node_cost(a, b, cur) < ft_node_cost(a, b, best))
			best = cur;
		cur = cur->next;
	}
	return (best);
}
