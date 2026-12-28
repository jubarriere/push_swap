/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 18:46:30 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/28 19:08:46 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_print_strategy(t_data *data, float disorder)
{
	char	*strategy;

	if (data->strategy == SIMPLE)
		ft_putstr_fd("[bench] strategy: Simple / O(n²)\n", 2);
	else if (data->strategy == MEDIUM)
		ft_putstr_fd("[bench] strategy: Medium / O(n√n)\n", 2);
	else if (data->strategy == COMPLEX)
		ft_putstr_fd("[bench] strategy: Complex / O(n log n)\n", 2);
	else
	{
		if (disorder < 0.2)
			strategy = "O(n²)\n";
		else if (disorder < 0.5)
			strategy = "O(n√n)\n";
		else
			strategy = "O(n log n)\n";
		ft_putstr_fd("[bench] strategy: Adaptive / ", 2);
		ft_putstr_fd(strategy, 2);
	}
}
