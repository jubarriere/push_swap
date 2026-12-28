/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:23:01 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/28 19:34:06 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_sort_strategy(t_data *data, float disorder)
{
	if (data->strategy == SIMPLE)
		ft_sort_simple(data);
	else if (data->strategy == MEDIUM)
		ft_sort_medium(data);
	else if (data->strategy == COMPLEX)
		ft_sort_complex(data);
	else
		ft_sort_adaptive(data, disorder);
}

int	main(int argc, char **argv)
{
	int		i;
	int		bench;
	float	disorder;
	t_data	data;

	if (argc < 2)
		return (0);
	bench = 0;
	ft_bzero(&data, sizeof(t_data));
	i = 1;
	while (i < argc)
	{
		if (ft_parse_flags(&bench, argv[i]) == 0 && ft_parse_strategy(&data,
				argv[i]) == 0)
			ft_add_value(&data.a, argv[i]);
		i++;
	}
	disorder = ft_disorder(data.a);
	ft_assign_ranks(data.a);
	ft_sort_strategy(&data, disorder);
	if (bench == 1)
		ft_print_bench(&data, disorder);
	ft_stack_free(&data.a);
	return (0);
}
