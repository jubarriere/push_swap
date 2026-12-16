/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:06:06 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/04 21:58:59 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_toupper.c
 * @brief Turn a lowercase letter into uppercase.
 */

#include "libft.h"

/**
 * @brief Turn a lowercase letter into uppercase.
 *
 * @param c Character to convert.
 * @return The uppercase letter, or c unchanged if it is not a lowercase letter.
 */
int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - ('a' - 'A'));
	return (c);
}
