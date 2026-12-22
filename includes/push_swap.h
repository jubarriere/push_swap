/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:29:33 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/22 16:40:17 by julbarri         ###   ########.fr       */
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
void				ft_add_value(t_node **a, char *str);
void				ft_error(t_node **a);
int					ft_isunique(t_node *stack, int value);
t_node				*ft_node_new(int value);
void				ft_node_add_back(t_node **stack, t_node *new);
void				ft_stack_free(t_node **stack);

/* OPERATIONS */

/* SORTING */

/* BENCH */

#endif
