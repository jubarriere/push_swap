/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 18:06:07 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/28 18:20:42 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_adaptive(t_data *data, float disorder)
{
	int	stack_size;

	if (!data || !data->a || ft_is_sorted(data->a))
		return ;
	stack_size = ft_stack_size(data->a);
	if (stack_size <= 3)
		ft_sort_three(data);
	else if (disorder < 0.2)
		ft_sort_simple(data);
	else if (disorder < 0.5)
		ft_sort_medium(data);
	else
		ft_sort_complex(data);
}
