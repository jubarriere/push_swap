/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 10:05:40 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/30 01:23:43 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	ft_rotate_stack(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || !(*stack) || !(*stack)->next)
		return (0);
	first = *stack;
	last = *stack;
	while (last->next)
		last = last->next;
	*stack = first->next;
	first->next = NULL;
	last->next = first;
	return (1);
}

void	ra(t_data *data)
{
	if (ft_rotate_stack(&data->a) == 1)
	{
		write(1, "ra\n", 3);
		data->count[RA]++;
	}
}

void	rb(t_data *data)
{
	if (ft_rotate_stack(&data->b) == 1)
	{
		write(1, "rb\n", 3);
		data->count[RB]++;
	}
}

void	rr(t_data *data)
{
	int	a_rotated;
	int	b_rotated;

	a_rotated = 0;
	b_rotated = 0;
	if (ft_rotate_stack(&data->a) == 1)
		a_rotated = 1;
	if (ft_rotate_stack(&data->b) == 1)
		b_rotated = 1;
	if (a_rotated == 1 || b_rotated == 1)
	{
		write(1, "rr\n", 3);
		data->count[RR]++;
	}
}
