/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 17:35:13 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/27 17:45:25 by julbarri         ###   ########.fr       */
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
