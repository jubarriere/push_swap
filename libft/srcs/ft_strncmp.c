/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:18:34 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/07 19:38:10 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strncmp.c
 * @brief Compare two strings, up to n characters.
 */

#include "libft.h"

/**
 * @brief Compare two strings, up to n characters.
 *
 * @param s1 First string.
 * @param s2 Second string.
 * @param n  Maximum number of characters to compare.
 * @return 0 if equal, otherwise the difference between the first two
 *         different characters (as unsigned char).
 */
int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	unsigned char	*us1;
	unsigned char	*us2;

	us1 = (unsigned char *)s1;
	us2 = (unsigned char *)s2;
	if (n == 0)
		return (0);
	i = 0;
	while (i < n)
	{
		if ((us1[i] != us2[i]) || us1[i] == '\0')
			return (us1[i] - us2[i]);
		i++;
	}
	return (0);
}
