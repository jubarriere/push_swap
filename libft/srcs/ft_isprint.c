/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:43:16 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/04 18:38:54 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_isprint.c
 * @brief Check if a character is printable.
 */

#include "libft.h"

/**
 * @brief Check if a character is printable.
 *
 * @param c Character to check.
 * @return 1 if c is between ' ' (32) and '~' (126), 0 otherwise.
 */
int	ft_isprint(int c)
{
	if (c >= ' ' && c <= '~')
		return (1);
	return (0);
}
