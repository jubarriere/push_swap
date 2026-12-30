/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 19:49:03 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/30 01:41:12 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*ft_find_target_a(t_node *a, int value_b)
{
	t_node	*target_a;
	t_node	*cur;

	cur = a;
	target_a = NULL;
	while (cur)
	{
		if (cur->value > value_b)
		{
			if (!target_a || cur->value < target_a->value)
				target_a = cur;
		}
		cur = cur->next;
	}
	if (!target_a)
		target_a = ft_find_min(a);
	return (target_a);
}

static long	ft_abs(int n)
{
	if (n < 0)
		return (-(long)n);
	return (n);
}

static int	ft_total_cost(int cost_a, int cost_b)
{
	if ((cost_a >= 0 && cost_b >= 0) || (cost_a <= 0 && cost_b <= 0))
	{
		if (ft_abs(cost_a) > ft_abs(cost_b))
			return (ft_abs(cost_a));
		else
			return (ft_abs(cost_b));
	}
	else
		return (ft_abs(cost_a) + ft_abs(cost_b));
}

static int	ft_node_cost(t_node *a, t_node *b, t_node *node_b)
{
	t_node	*target_a;
	int		cost_a;
	int		cost_b;

	target_a = ft_find_target_a(a, node_b->value);
	cost_a = ft_rot_cost(ft_get_pos(a, target_a), ft_stack_size(a));
	cost_b = ft_rot_cost(ft_get_pos(b, node_b), ft_stack_size(b));
	return (ft_total_cost(cost_a, cost_b));
}

t_node	*ft_cheapest_b(t_node *a, t_node *b)
{
	t_node	*cur;
	t_node	*best;
	int		cost;
	int		best_cost;

	best = b;
	best_cost = ft_node_cost(a, b, best);
	cur = best->next;
	while (cur)
	{
		cost = ft_node_cost(a, b, cur);
		if (cost < best_cost)
		{
			best = cur;
			best_cost = cost;
		}
		cur = cur->next;
	}
	return (best);
}
