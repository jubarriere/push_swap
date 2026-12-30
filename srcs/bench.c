/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 19:18:51 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/30 01:09:52 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_disorder(t_node *a)
{
	t_node	*cur;
	t_node	*next;
	int		total;
	int		bad;

	bad = 0;
	total = 0;
	cur = a;
	while (cur)
	{
		next = cur->next;
		while (next)
		{
			if (cur->value > next->value)
				bad++;
			total++;
			next = next->next;
		}
		cur = cur->next;
	}
	if (total == 0)
		return (0);
	return ((float)bad / total);
}

static int	ft_total_ops(t_data *data)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i <= 10)
	{
		total = total + data->count[i];
		i++;
	}
	return (total);
}

static void	ft_print_disorder(float disorder)
{
	int	percent;

	percent = disorder * 10000 + 0.5;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(percent / 100, 2);
	ft_putchar_fd('.', 2);
	if (percent % 100 < 10)
		ft_putnbr_fd(0, 2);
	ft_putnbr_fd(percent % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static void	ft_print_op(char *name, int count)
{
	ft_putchar_fd(' ', 2);
	ft_putstr_fd(name, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(count, 2);
}

void	ft_print_bench(t_data *data, float disorder)
{
	int			i;
	char *const	names[11] = {"sa", "sb", "ss", "pa", "pb", "ra", "rb", "rr",
		"rra", "rrb", "rrr"};

	ft_print_disorder(disorder);
	ft_print_strategy(data, disorder);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(ft_total_ops(data), 2);
	ft_putstr_fd("\n[bench]", 2);
	i = 0;
	while (i <= 10)
	{
		if (i == RA)
			ft_putstr_fd("\n[bench]", 2);
		ft_print_op(names[i], data->count[i]);
		i++;
	}
	ft_putchar_fd('\n', 2);
}
