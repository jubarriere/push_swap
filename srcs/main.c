/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:23:01 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/22 15:29:27 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		i;
	t_node	*a;

	if (argc < 2)
		return (0);
	a = NULL;
	i = 1;
	while (i < argc)
	{
		ft_add_value(&a, argv[i]);
		i++;
	}
	ft_stack_free(&a);
	return (0);
}
