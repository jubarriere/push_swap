/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 14:22:29 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/27 17:34:21 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_get_max_bits(int size_a)
{
	int	max_rank;
	int	max_bits;

	max_rank = size_a - 1;
	max_bits = 0;
	while ((max_rank >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

static void	sort_by_bit(t_data *data, int size_a, int bit)
{
	int	rank;
	int	bit_value;

	while (size_a > 0)
	{
		rank = data->a->rank;
		bit_value = (rank >> bit) & 1;
		if (bit_value == 0)
			pb(data);
		else
			ra(data);
		size_a--;
	}
	while (data->b != NULL)
		pa(data);
}

void	ft_sort_complex(t_data *data)
{
	int	size_a;
	int	max_bits;
	int	bit;

	if (!data || !data->a || ft_is_sorted(data->a))
		return ;
	ft_assign_ranks(data->a);
	size_a = ft_stack_size(data->a);
	max_bits = ft_get_max_bits(size_a);
	bit = 0;
	while (bit < max_bits)
	{
		sort_by_bit(data, size_a, bit);
		bit++;
	}
}
