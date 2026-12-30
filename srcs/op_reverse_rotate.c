/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 10:18:28 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/30 01:24:20 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_rev_rotate_stack(t_node **stack)
{
	t_node	*last;
	t_node	*before_last;

	if (!stack || !(*stack) || !(*stack)->next)
		return (0);
	before_last = *stack;
	while (before_last->next->next)
		before_last = before_last->next;
	last = before_last->next;
	before_last->next = NULL;
	last->next = *stack;
	*stack = last;
	return (1);
}

void	rra(t_data *data)
{
	if (ft_rev_rotate_stack(&data->a) == 1)
	{
		write(1, "rra\n", 4);
		data->count[RRA]++;
	}
}

void	rrb(t_data *data)
{
	if (ft_rev_rotate_stack(&data->b) == 1)
	{
		write(1, "rrb\n", 4);
		data->count[RRB]++;
	}
}

void	rrr(t_data *data)
{
	int	a_rotated;
	int	b_rotated;

	a_rotated = 0;
	b_rotated = 0;
	if (ft_rev_rotate_stack(&data->a) == 1)
		a_rotated = 1;
	if (ft_rev_rotate_stack(&data->b) == 1)
		b_rotated = 1;
	if (a_rotated == 1 || b_rotated == 1)
	{
		write(1, "rrr\n", 4);
		data->count[RRR]++;
	}
}
