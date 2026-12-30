/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 22:04:48 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/29 19:54:00 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_move_rest(t_data *data, int cost_a, int cost_b)
{
	while (cost_a > 0)
	{
		ra(data);
		cost_a--;
	}
	while (cost_a < 0)
	{
		rra(data);
		cost_a++;
	}
	while (cost_b > 0)
	{
		rb(data);
		cost_b--;
	}
	while (cost_b < 0)
	{
		rrb(data);
		cost_b++;
	}
}

static void	ft_move(t_data *data, int cost_a, int cost_b)
{
	while (cost_a > 0 && cost_b > 0)
	{
		rr(data);
		cost_a--;
		cost_b--;
	}
	while (cost_a < 0 && cost_b < 0)
	{
		rrr(data);
		cost_a++;
		cost_b++;
	}
	ft_move_rest(data, cost_a, cost_b);
}

void	ft_sort_simple(t_data *data)
{
	t_node	*node_b;
	t_node	*target_a;
	int		cost_a;
	int		cost_b;

	if (ft_is_sorted(data->a))
		return ;
	while (ft_stack_size(data->a) > 3)
		pb(data);
	ft_sort_three(data);
	while (ft_stack_size(data->b))
	{
		node_b = ft_cheapest_b(data->a, data->b);
		target_a = ft_find_target_a(data->a, node_b->value);
		cost_a = ft_rot_cost(ft_get_pos(data->a, target_a),
				ft_stack_size(data->a));
		cost_b = ft_rot_cost(ft_get_pos(data->b, node_b),
				ft_stack_size(data->b));
		ft_move(data, cost_a, cost_b);
		pa(data);
	}
	target_a = ft_find_min(data->a);
	cost_a = ft_rot_cost(ft_get_pos(data->a, target_a), ft_stack_size(data->a));
	ft_move(data, cost_a, 0);
}
