/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:23:01 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/27 17:33:35 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		i;
	int		bench;
	t_data	data;

	if (argc < 2)
		return (0);
	bench = 0;
	ft_bzero(&data, sizeof(t_data));
	i = 1;
	while (i < argc)
	{
		if (ft_parse_flags(&bench, argv[i]) == 0)
			ft_add_value(&data.a, argv[i]);
		i++;
	}
	ft_sort_simple(&data);
	ft_stack_free(&data.a);
	return (0);
}
