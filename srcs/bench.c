/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 19:18:51 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/27 19:50:23 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_disorder(t_node *a)
{
	t_node	*cur;
	t_node	*next;
	int		total;
	int		bad;

	bad = 0;
	total = 0;
	cur = a;
	while (cur)
	{
		next = cur->next;
		while (next)
		{
			if (cur->value > next->value)
				bad++;
			total++;
			next = next->next;
		}
		cur = cur->next;
	}
	if (total == 0)
		return (0);
	return ((float)bad / total);
}

int	ft_total_ops(t_data *data)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i <= 10)
	{
		total = total + data->count[i];
		i++;
	}
	return (total);
}
