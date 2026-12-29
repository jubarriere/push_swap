/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 15:31:05 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/29 18:41:41 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define SA 0
# define SB 1
# define SS 2
# define PA 3
# define PB 4
# define RA 5
# define RB 6
# define RR 7
# define RRA 8
# define RRB 9
# define RRR 10

# define ADAPTIVE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3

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
typedef struct s_data
{
	t_node			*a;
	t_node			*b;
	int				count[11];
	int				cost_a;
	int				cost_b;
	int				strategy;
}					t_data;

/* UTILS */

int					ft_stack_size(t_node *stack);
int					ft_is_sorted(t_node *stack);
t_node				*ft_find_min(t_node *stack);
t_node				*ft_find_max(t_node *stack);
void				ft_assign_ranks(t_node *stack);
int					ft_get_pos(t_node *stack, t_node *target);
int					ft_rot_cost(int pos, int size);
long				ft_abs(int n);
int					ft_total_cost(int cost_a, int cost_b);
int					ft_node_cost(t_node *a, t_node *b, t_node *node);

/* PARSING */

int					ft_parse_int(char *str, int *nb);
int					ft_add_value(t_node **a, char *str);
void				ft_error(t_node **a);
int					ft_is_unique(t_node *stack, int value);
t_node				*ft_node_new(int value);
void				ft_node_add_back(t_node **stack, t_node *new);
void				ft_stack_free(t_node **stack);
int					ft_parse_flags(int *bench, char *str);
int					ft_parse_strategy(t_data *data, char *str);
void				ft_add_args(t_node **a, char *str);
void				ft_free_tab(char **tab);

/* OPERATIONS */

void				sa(t_data *data);
void				sb(t_data *data);
void				ss(t_data *data);
void				ra(t_data *data);
void				rb(t_data *data);
void				rr(t_data *data);
void				rra(t_data *data);
void				rrb(t_data *data);
void				rrr(t_data *data);
void				pa(t_data *data);
void				pb(t_data *data);

/* SORTING */

void				ft_sort_medium(t_data *data);
void				ft_sort_three(t_data *data);
t_node				*ft_find_target_a(t_node *a, int value_b);
t_node				*ft_cheapest_b(t_node *a, t_node *b);
void				ft_move(t_data *data, int cost_a, int cost_b);
void				ft_move_rest(t_data *data, int cost_a, int cost_b);
void				ft_sort_simple(t_data *data);
void				ft_sort_complex(t_data *data);
void				ft_sort_adaptive(t_data *data, float disorder);

/* BENCH */

float				ft_disorder(t_node *a);
int					ft_total_ops(t_data *data);
void				ft_print_disorder(float disorder);
void				ft_print_op(char *name, int count);
void				ft_print_bench(t_data *data, float disorder);
void				ft_print_strategy(t_data *data, float disorder);

#endif
