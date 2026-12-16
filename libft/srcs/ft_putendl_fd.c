/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:22:30 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/11 20:30:43 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_putendl_fd.c
 * @brief Write a string followed by a newline to a file descriptor.
 */

#include "libft.h"

/**
 * @brief Write a string followed by a newline to a file descriptor.
 *
 * @param s  String to write (nothing is written if NULL).
 * @param fd File descriptor.
 */
void	ft_putendl_fd(char *s, int fd)
{
	if (s == NULL)
		return ;
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}
