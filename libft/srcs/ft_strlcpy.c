/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:04:49 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/08 19:00:24 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strlcpy.c
 * @brief Copy a string into a buffer of a given size.
 */

#include "libft.h"

/**
 * @brief Copy a string into a buffer of a given size.
 *
 * Copies at most size - 1 characters and always ends dst with '\0'
 * (unless size is 0).
 *
 * @param dst  Destination buffer.
 * @param src  String to copy.
 * @param size Full size of dst.
 * @return Length of src (if it is >= size, src was cut).
 */
size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	src_len;

	src_len = ft_strlen(src);
	i = 0;
	if (size == 0)
		return (src_len);
	while (src[i] != '\0' && i < (size - 1))
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}
