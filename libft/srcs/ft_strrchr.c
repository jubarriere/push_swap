/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 18:28:01 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/20 01:22:05 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strrchr.c
 * @brief Find the last occurrence of a character in a string.
 */

#include "libft.h"

/**
 * @brief Find the last occurrence of a character in a string.
 *
 * @param s String to search.
 * @param c Character to find (can be '\0').
 * @return Pointer to the last c in s, or NULL if not found.
 */
char	*ft_strrchr(const char *s, int c)
{
	char	*os;
	char	ch;
	int		i;
	int		size;

	ch = (char)c;
	os = (char *)s;
	size = ft_strlen(os);
	i = 0;
	while (i <= size)
	{
		if (s[size - i] == ch)
			return (&os[size - i]);
		i++;
	}
	return (NULL);
}
