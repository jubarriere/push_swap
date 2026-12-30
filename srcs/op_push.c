/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 10:01:55 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/30 01:24:44 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	ft_push(t_node **src, t_node **dst)
{
	t_node	*to_push;

	if (!src || !(*src) || !dst)
		return (0);
	to_push = *src;
	*src = to_push->next;
	to_push->next = *dst;
	*dst = to_push;
	return (1);
}

void	pa(t_data *data)
{
	if (ft_push(&data->b, &data->a) == 1)
	{
		write(1, "pa\n", 3);
		data->count[PA]++;
	}
}

void	pb(t_data *data)
{
	if (ft_push(&data->a, &data->b) == 1)
	{
		write(1, "pb\n", 3);
		data->count[PB]++;
	}
}
