/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri </var/spool/mail/julbarri>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:00:34 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/16 16:00:44 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/* INCLUDES */

# include "libft.h"
# include <limits.h>

/* STRUCT */

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}					t_node;

/* UTILS */

/* PARSING */

int					ft_parse_int(char *str, int *nb);

/* OPERATIONS */

/* SORTING */

/* BENCH */

#endif
