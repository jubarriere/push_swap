/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:14:49 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/04 22:02:13 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_tolower.c
 * @brief Turn an uppercase letter into lowercase.
 */

#include "libft.h"

/**
 * @brief Turn an uppercase letter into lowercase.
 *
 * @param c Character to convert.
 * @return The lowercase letter, or c unchanged if it is not an uppercase letter.
 */
int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + ('a' - 'A'));
	return (c);
}
