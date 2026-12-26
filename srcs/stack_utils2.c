/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 21:54:43 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/26 18:13:18 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_get_pos(t_node *stack, t_node *target)
{
	int	pos;

	pos = 0;
	while (stack && stack != target)
	{
		stack = stack->next;
		pos++;
	}
	return (pos);
}

int	ft_rot_cost(int pos, int size)
{
	if (pos <= size / 2)
		return (pos);
	else
		return (pos - size);
}

long	ft_abs(int n)
{
	if (n < 0)
		return (-(long)n);
	return (n);
}

int	ft_total_cost(int cost_a, int cost_b)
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

int	ft_node_cost(t_node *a, t_node *b, t_node *node)
{
	t_node	*target_a;
	t_node	*target_b;
	int		cost_a;
	int		cost_b;

	target_a = ft_find_target(a, node->value);
	cost_a = ft_rot_cost(ft_get_pos(a, target_a), ft_stack_size(a));
	target_b = ft_find_target(b, node->value);
	cost_b = ft_rot_cost(ft_get_pos(b, target_b), ft_stack_size(b));
	return (ft_total_cost(cost_a, cost_b));
}
