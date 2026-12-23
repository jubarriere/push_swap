/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 17:47:35 by alapraha          #+#    #+#             */
/*   Updated: 2026/12/23 11:41:52 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/* calcule la taille d'un chunk cad une racine carre entiere*/
static int	ft_sqrt(int n)
{
	int	chunk;

	chunk = 1;
	if (n <= 0)
		return (0);
	while (chunk * chunk < n)
		chunk++;
	return (chunk);
}

/* on veut savoir si le max est plutot en haut ou plutot en bas*/
static int	ft_get_pos(t_node *stack, t_node *target)
{
	int	pos;

	pos = 0;
	while (stack && stack != target)
	{
		stack = stack->next;
		pos++;
	}
	return (pos);
}

/* on va push dans b avec l'ordre des ranks pour un premier tri*/
static void	push_chunks_to_b(t_data *data, int chunk)
{
	int	i;

	i = 0;
	while (data->a)
	{
		if (data->a->rank <= i)
		{
			pb(data);
			rb(data);
			i++;
		}
		else if (data->a->rank <= i + chunk)
		{
			pb(data);
			i++;
		}
		else
			ra(data);
	}
}

/* on va push dans a de max en max pour les avoir dans l'ordre */
static void	push_back_to_a(t_data *data)
{
	t_node	*max;
	int		pos;
	int		size;

	while (data->b)
	{
		max = ft_find_max(data->b);
		pos = ft_get_pos(data->b, max);
		size = ft_stack_size(data->b);
		if (pos <= (size / 2))
		{
			while (data->b != max)
				rb(data);
		}
		else
		{
			while (data->b != max)
				rrb(data);
		}
		pa(data);
	}
}

/* on effectue tout pour trier*/
void	ft_sort_medium(t_data *data)
{
	int	chunk;

	if (!data || !data->a || ft_is_sorted(data->a))
		return ;
	ft_assign_ranks(data->a);
	chunk = ft_sqrt(ft_stack_size(data->a));
	push_chunks_to_b(data, chunk);
	push_back_to_a(data);
}
