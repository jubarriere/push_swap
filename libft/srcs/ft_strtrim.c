/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:56:35 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/15 18:56:27 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strtrim.c
 * @brief Copy a string without the characters of a set at both ends.
 */

#include "libft.h"

/**
 * @brief Check if a character is in a set.
 *
 * @param c   Character to check.
 * @param set Characters of the set.
 * @return 1 if c is in set, 0 otherwise.
 */
static int	ft_is_in_set(char c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

/**
 * @brief Copy a string without the characters of a set at both ends.
 *
 * @param s1  String to trim.
 * @param set Characters to remove.
 * @return The new trimmed string, or NULL if s1 or set is NULL
 *         or malloc fails.
 */
char	*ft_strtrim(char const *s1, char const *set)
{
	unsigned int	start;
	size_t			end;
	char			*sub_str;

	if (s1 == NULL || set == NULL)
		return (NULL);
	start = 0;
	end = ft_strlen(s1);
	while (s1[start] != '\0' && ft_is_in_set(s1[start], set) == 1)
		start++;
	while (end > start && ft_is_in_set(s1[end - 1], set) == 1)
		end--;
	sub_str = ft_substr(s1, start, (end - start));
	if (sub_str == NULL)
		return (NULL);
	return (sub_str);
}
