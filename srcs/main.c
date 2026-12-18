/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:23:01 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/18 18:29:20 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int	i;
	int	nb;

	if (argc < 2)
		return (0);
	i = 1;
	while (i < argc)
	{
		if (!ft_parse_int(argv[i], &nb))
			ft_error();
		i++;
	}
	if (ft_duplicate(argc, argv))
		ft_error();
	return (0);
}
