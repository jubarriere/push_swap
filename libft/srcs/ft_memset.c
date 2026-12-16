/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:46:26 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/06 16:50:59 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_memset.c
 * @brief Fill n bytes of memory with a byte.
 */

#include "libft.h"

/**
 * @brief Fill n bytes of memory with a byte.
 *
 * @param s Memory area to fill.
 * @param c Byte value (converted to unsigned char).
 * @param n Number of bytes to fill.
 * @return s.
 */
void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	uc;
	unsigned char	*us;
	size_t			i;

	uc = (unsigned char)c;
	us = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		us[i] = uc;
		i++;
	}
	return (s);
}
