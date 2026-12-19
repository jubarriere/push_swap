/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 09:51:13 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/19 13:09:52 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	swap (t_node **stack)
{
	t_node	*tmp;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	tmp = (*stack)->next;
	(*stack)->next = tmp -> next;
	tmp -> next = *stack;
	*stack = tmp;
	return (1);
}

void	sa(t_node **a)
{
	if (swap (a) == 1)
		write(1, "sa\n", 3);
}

void	sb(t_node **b)
{
	if (swap (b) == 1)
		write(1, "sb\n", 3);
}

void	ss(t_node **a, t_node **b)
{
	int	a_swapped;
	int	b_swapped;

	a_swapped = 0;
	b_swapped = 0;
	if (swap(a) == 1)
		a_swapped = 1;
	if (swap(b) == 1)
		b_swapped = 1;
	if (a_swapped == 1 || b_swapped == 1)
		write (1, "ss\n", 3);
}
