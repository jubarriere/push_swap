/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:22:54 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/16 15:57:51 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_parse_int(char *str, int *nb)
{
	int		i;
	long	res;
	int		sign;
	int		start;

	i = 0;
	sign = 1;
	res = 0;
	if (str[i] == '-')
		sign = -sign;
	if (str[i] == '+')
		i++;
	start = i;
	while (str[i] && ft_isdigit(str[i]))
	{
		res = res * 10 + (str[i] - '0');
		if ((res * sign) > INT_MAX || (res * sign) < INT_MIN)
			return (0);
		i++;
	}
	if (start == i || str[i])
		return (0);
	*nb = res * sign;
	return (1);
}
