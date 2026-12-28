/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 17:35:13 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/28 19:15:30 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_parse_flags(int *bench, char *str)
{
	if (ft_strncmp(str, "--bench", ft_strlen("--bench") + 1) == 0)
	{
		*bench = 1;
		return (1);
	}
	else
		return (0);
}

int	ft_parse_strategy(t_data *data, char *str)
{
	if (ft_strncmp(str, "--simple", ft_strlen("--simple") + 1) == 0)
		data->strategy = SIMPLE;
	else if (ft_strncmp(str, "--medium", ft_strlen("--medium") + 1) == 0)
		data->strategy = MEDIUM;
	else if (ft_strncmp(str, "--complex", ft_strlen("--complex") + 1) == 0)
		data->strategy = COMPLEX;
	else if (ft_strncmp(str, "--adaptive", ft_strlen("--adaptive") + 1) == 0)
		data->strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}
