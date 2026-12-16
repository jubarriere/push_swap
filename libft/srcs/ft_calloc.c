/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:30:44 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/10 23:30:51 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_calloc.c
 * @brief Allocate an array of n elements, all bytes set to zero.
 */

#include "libft.h"

/**
 * @brief Allocate an array of n elements, all bytes set to zero.
 *
 * @param n    Number of elements.
 * @param size Size of one element.
 * @return The new memory, or NULL if malloc fails or if n * size
 *         would overflow.
 */
void	*ft_calloc(size_t n, size_t size)
{
	void	*ptr;

	if (size != 0 && (n > SIZE_MAX / size))
		return (NULL);
	ptr = malloc(n * size);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, n * size);
	return (ptr);
}
