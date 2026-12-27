/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:15:08 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/23 14:09:26 by juliebarriere    ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_three(t_data *data)
{
	t_node	*max;

	max = ft_find_max(data->a);
	if (data->a->value == max->value)
		ra(data);
	else if (max == data->a->next)
		rra(data);
	if (data->a->value > data->a->next->value)
		sa(data);
}
