/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:52:06 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/18 22:57:33 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_memmove.c
 * @brief Copy n bytes from src to dest, even if the areas overlap.
 */

#include "libft.h"

/**
 * @brief Copy n bytes from src to dest, even if the areas overlap.
 *
 * If dest is before src, copies from the start (ft_memcpy).
 * If dest is after src, copies from the end, so that src is not
 * overwritten before it is read.
 *
 * @param dest Destination.
 * @param src  Source.
 * @param n    Number of bytes to copy.
 * @return dest, or NULL if both dest and src are NULL.
 */
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	const unsigned char	*usrc;
	unsigned char		*udest;

	if (dest == NULL && src == NULL)
		return (NULL);
	if (dest == src || n == 0)
		return (dest);
	if (dest < src)
		return (ft_memcpy(dest, src, n));
	udest = (unsigned char *)dest;
	usrc = (unsigned char *)src;
	if (dest > src)
	{
		while (n > 0)
		{
			n--;
			udest[n] = usrc[n];
		}
	}
	return (dest);
}
