/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 15:31:05 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/22 16:33:05 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/* INCLUDES */

# include "libft.h"

/* STRUCT */

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}					t_node;

/* UTILS */

int					ft_stack_size(t_node *stack);
int					ft_is_sorted(t_node *stack);
t_node				*ft_find_min(t_node *stack);
t_node				*ft_find_max(t_node *stack);
void				ft_assign_ranks(t_node *stack);

/* PARSING */

/* OPERATIONS */

/* SORTING */

/* BENCH */

#endif
