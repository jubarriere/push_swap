/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 10:01:55 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/19 14:57:53 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	push(t_node**src, t_node **dst)
{
	t_node	*to_push;

	if (!src || !(*src)|| !dst)
		return (0);
	to_push = *src;
	*src = to_push->next;
	to_push->next = *dst;
	*dst = to_push;
	return (1);
}

void	pa(t_node **a, t_node **b)
{
	if (push(b, a) == 1)
		write(1, "pa\n", 3);
}

void	pb(t_node **a, t_node **b)
{
	if (push(a, b) == 1)
		write(1, "pb\n", 3);
}
