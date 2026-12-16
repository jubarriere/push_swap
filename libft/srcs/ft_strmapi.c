/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:59:42 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/11 16:02:06 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strmapi.c
 * @brief Make a new string by applying f to each character.
 */

#include "libft.h"

/**
 * @brief Make a new string by applying f to each character.
 *
 * @param s Source string.
 * @param f Function called with the index and the character.
 * @return The new string, or NULL if s or f is NULL or malloc fails.
 */
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	size_t			s_len;
	char			*result;

	if (f == NULL || s == NULL)
		return (NULL);
	s_len = ft_strlen(s);
	result = malloc(sizeof(char) * s_len + 1);
	if (result == NULL)
		return (NULL);
	i = 0;
	while (s[i] != '\0')
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	return (result);
}
