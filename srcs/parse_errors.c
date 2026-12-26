/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_errors.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:07:45 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/26 21:24:08 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(t_node **a)
{
	ft_stack_free(a);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}

int	ft_is_unique(t_node *stack, int value)
{
	t_node	*cur;

	cur = stack;
	while (cur)
	{
		if (cur->value == value)
			return (0);
		cur = cur->next;
	}
	return (1);
}
