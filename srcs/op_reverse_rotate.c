/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 10:18:28 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/19 14:14:45 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rev_rotate_stack(t_node**stack)
{
	t_node	*last;
	t_node	*before_last;

	if (!stack || !(*stack) || !(*stack)->next)
		return (0);
	before_last = *stack;
	while (before_last->next->next)
		before_last = before_last->next;
	last = before_last -> next;
	before_last -> next = NULL;
	last->next = *stack;
	*stack = last;
	return (1);
}

void	rra(t_node **a)
{
	if (rev_rotate_stack(a) == 1)
		write(1, "rra\n", 4);
}

void	rrb(t_node **b)
{
	if (rev_rotate_stack(b) == 1)
		write(1, "rrb\n", 4);
}

void	rrr(t_node **a, t_node **b)
{
	int	a_rotated;
	int	b_rotated;

	a_rotated = 0;
	b_rotated = 0;
	if (rev_rotate_stack(a) == 1)
		a_rotated = 1;
	if (rev_rotate_stack(b) == 1)
		b_rotated = 1;
	if (a_rotated == 1 || b_rotated == 1)
		write(1, "rrr\n", 4);
}
