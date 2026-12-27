/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 17:35:13 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/27 19:10:12 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_parse_flags(int *bench, char *str)
{
	if (ft_strncmp(str, "--bench", sizeof("--bench")) == 0)
	{
		*bench = 1;
		return (1);
	}
	else
		return (0);
}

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
