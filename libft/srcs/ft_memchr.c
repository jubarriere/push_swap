/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:28:42 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/10 21:40:34 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_memchr.c
 * @brief Find the first occurrence of a byte in memory.
 */

#include "libft.h"

/**
 * @brief Find the first occurrence of a byte in memory.
 *
 * @param s Memory area to search.
 * @param c Byte to find (converted to unsigned char).
 * @param n Number of bytes to search.
 * @return Pointer to the byte found, or NULL if not found.
 */
void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*us;
	unsigned char		uc;
	size_t				i;

	us = (const unsigned char *)s;
	uc = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (us[i] == uc)
			return ((void *)&us[i]);
		i++;
	}
	return (NULL);
}
