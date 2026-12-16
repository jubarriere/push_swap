/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:50:43 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/07 14:41:25 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_memcpy.c
 * @brief Copy n bytes from src to dest.
 */

#include "libft.h"

/**
 * @brief Copy n bytes from src to dest.
 *
 * The areas must not overlap: use ft_memmove if they can.
 *
 * @param dest Destination.
 * @param src  Source.
 * @param n    Number of bytes to copy.
 * @return dest, or NULL if both dest and src are NULL.
 */
void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*udest;
	const unsigned char	*usrc;
	size_t				i;

	if (src == NULL && dest == NULL)
		return (NULL);
	usrc = (unsigned char *)src;
	udest = (unsigned char *)dest;
	i = 0;
	while (i < n)
	{
		udest[i] = usrc[i];
		i++;
	}
	return (dest);
}
