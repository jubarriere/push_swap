/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 17:35:13 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/27 21:56:48 by julbarri         ###   ########.fr       */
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

int	ft_parse_strategy(t_data *data, char *str)
{
	if (ft_strncmp(str, "--simple", sizeof("--simple")) == 0)
		data->strategy = SIMPLE;
	else if (ft_strncmp(str, "--medium", sizeof("--medium")) == 0)
		data->strategy = MEDIUM;
	else if (ft_strncmp(str, "--complex", sizeof("--complex")) == 0)
		data->strategy = COMPLEX;
	else if (ft_strncmp(str, "--adaptive", sizeof("--adaptive")) == 0)
		data->strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}
