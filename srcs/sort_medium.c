/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 17:47:35 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/30 01:21:01 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int size)
{
	int	chunk;

	chunk = 1;
	if (size <= 0)
		return (0);
	while (chunk * chunk < size)
		chunk++;
	return (chunk);
}

static void	ft_push_chunks_to_b(t_data *data, int chunk_size)
{
	int	pushed;
	int	rank;

	pushed = 0;
	while (data->a)
	{
		rank = data->a->rank;
		if (rank <= pushed)
		{
			pb(data);
			rb(data);
			pushed++;
		}
		else if (rank <= pushed + chunk_size)
		{
			pb(data);
			pushed++;
		}
		else
			ra(data);
	}
}

static void	ft_push_back_to_a(t_data *data)
{
	t_node	*max;
	int		pos;
	int		size_b;

	while (data->b)
	{
		max = ft_find_max(data->b);
		pos = ft_get_pos(data->b, max);
		size_b = ft_stack_size(data->b);
		if (pos <= (size_b / 2))
		{
			while (data->b != max)
				rb(data);
		}
		else
		{
			while (data->b != max)
				rrb(data);
		}
		pa(data);
	}
}

void	ft_sort_medium(t_data *data)
{
	int	chunk_size;
	int	size_a;

	if (!data || !data->a || ft_is_sorted(data->a))
		return ;
	size_a = ft_stack_size(data->a);
	chunk_size = ft_sqrt(size_a);
	ft_push_chunks_to_b(data, chunk_size);
	ft_push_back_to_a(data);
}
