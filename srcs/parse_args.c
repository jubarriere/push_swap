/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:22:54 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/29 19:42:31 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_parse_int(char *str, int *nb)
{
	int		i;
	long	res;
	int		sign;
	int		start;

	i = 0;
	sign = 1;
	res = 0;
	if (str[i] == '-')
		sign = -sign;
	if (str[i] == '+' || str[i] == '-')
		i++;
	start = i;
	while (str[i] && ft_isdigit(str[i]))
	{
		res = res * 10 + (str[i] - '0');
		if ((res * sign) > INT_MAX || (res * sign) < INT_MIN)
			return (0);
		i++;
	}
	if (start == i || str[i])
		return (0);
	*nb = res * sign;
	return (1);
}

static int	ft_add_value(t_node **a, char *str)
{
	int		value;
	t_node	*new;

	if (!ft_parse_int(str, &value))
		return (0);
	if (!ft_is_unique(*a, value))
		return (0);
	new = ft_node_new(value);
	if (!new)
		return (0);
	ft_node_add_back(a, new);
	return (1);
}

static void	ft_free_tab(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

void	ft_add_args(t_node **a, char *str)
{
	int		i;
	char	**args;

	args = ft_split(str, ' ');
	if (args == NULL)
		ft_error(a);
	i = 0;
	while (args[i] && ft_add_value(a, args[i]))
		i++;
	if (args[i] || i == 0)
	{
		ft_free_tab(args);
		ft_error(a);
	}
	ft_free_tab(args);
}
