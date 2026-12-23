/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 21:54:43 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/24 00:18:18 by julbarri         ###   ########.fr       */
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
