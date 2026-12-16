/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:17:16 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/10 22:24:41 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_atoi.c
 * @brief Convert the start of a string to an int.
 */

#include "libft.h"

/**
 * @brief Convert the start of a string to an int.
 *
 * Skips leading whitespace, reads one optional + or - sign,
 * then reads digits until the first non-digit.
 *
 * @param nptr String to convert.
 * @return The number read, or 0 if the string does not start with one.
 */
int	ft_atoi(const char *nptr)
{
	int		sign;
	int		i;
	int		result;
	char	*nb;

	nb = (char *)nptr;
	sign = 1;
	i = 0;
	result = 0;
	while ((nb[i] >= 9 && nb[i] <= 13) || nb[i] == ' ')
		i++;
	if (nb[i] == '-' || nb[i] == '+')
	{
		if (nb[i] == '-')
			sign = -1;
		i++;
	}
	while (nb[i] >= '0' && nb[i] <= '9')
	{
		result = result * 10 + (nb[i] - '0');
		i++;
	}
	return (result * sign);
}
