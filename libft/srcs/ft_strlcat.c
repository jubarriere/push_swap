/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:05:33 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/08 18:13:08 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strlcat.c
 * @brief Append a string to another, in a buffer of a given size.
 */

#include "libft.h"

/**
 * @brief Append a string to another, in a buffer of a given size.
 *
 * Ends dst with '\0' as long as there is room for it.
 *
 * @param dst  String to append to.
 * @param src  String to append.
 * @param size Full size of dst.
 * @return The length of the string it tried to make: initial length of dst
 *         + length of src (or size + length of src if size <= length of dst).
 */
size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	src_size;
	size_t	dst_size;

	dst_size = ft_strlen(dst);
	src_size = ft_strlen(src);
	if (size <= dst_size)
		return (size + src_size);
	i = 0;
	while (src[i] != '\0' && i < (size - dst_size - 1))
	{
		dst[dst_size + i] = src[i];
		i++;
	}
	dst[dst_size + i] = '\0';
	return (dst_size + src_size);
}
