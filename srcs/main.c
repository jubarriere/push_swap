/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:23:01 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/23 14:47:51 by juliebarriere    ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		i;
	t_data	data;

	if (argc < 2)
		return (0);
	ft_bzero(&data.a, sizeof(t_data));
	i = 1;
	while (i < argc)
	{
		ft_add_value(&data.a, argv[i]);
		i++;
	}
	if (ft_stack_size(data.a) == 3)
		ft_sort_three(&data);
	ft_stack_free(&data.a);
	return (0);
}
