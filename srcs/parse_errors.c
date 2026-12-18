/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_errors.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:07:45 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/18 18:25:04 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(void)
{
	ft_putstr_fd("Error\n", 2);
	exit(1);
}

int	ft_duplicate(int argc, char **argv)
{
	int	nb_i;
	int	nb_j;
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		ft_parse_int(argv[i], &nb_i);
		j = i + 1;
		while (j < argc)
		{
			ft_parse_int(argv[j], &nb_j);
			if (nb_i == nb_j)
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
