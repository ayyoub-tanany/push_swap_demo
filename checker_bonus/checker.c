/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_42_login <aet-tana@student.1337.ma    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:10:04 by your_42_log       #+#    #+#             */
/*   Updated: 2026/12/04 11:10:30 by your_42_log      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	do_ope(char *buffer, t_sstack **a, t_sstack **b)
{
	if (!ft_strcmp(buffer, "sa\n"))
		sa(a);
	else if (!ft_strcmp(buffer, "sb\n"))
		sb(b);
	else if (!ft_strcmp(buffer, "ss\n"))
		ss(a, b);
	else if (!ft_strcmp(buffer, "pa\n"))
		pa(a, b);
	else if (!ft_strcmp(buffer, "pb\n"))
		pb(a, b);
	else if (!ft_strcmp(buffer, "ra\n"))
		ra(a);
	else if (!ft_strcmp(buffer, "rb\n"))
		rb(b);
	else if (!ft_strcmp(buffer, "rr\n"))
		rr(a, b);
	else if (!ft_strcmp(buffer, "rra\n"))
		rra(a);
	else if (!ft_strcmp(buffer, "rrb\n"))
		rrb(b);
	else if (!ft_strcmp(buffer, "rrr\n"))
		rrr(a, b);
	else
		return (0);
	return (1);
}
void	free_all(t_sstack **a, t_sstack **b)
{
	lst_clear(a);
	lst_clear(b);
}

int	read_ope(t_sstack **a, t_sstack **b, t_sparse *parse)
{
	char	*ligne;
	int		error;

	error = 0;
	while (1)
	{
		ligne = get_next_line(0);
		if (!ligne)
			break ;
		if (!error && !do_ope(ligne, a, b))
			error = 1;
		free(ligne);
	}
	if (error)
		return (3);
	disorder(*a, parse);
	if (parse->disorder == 0 && *b == NULL)
		return (1);
	return (0);
}

int	main(int ac, char **av)
{
	t_sstack	*a;
	t_sstack	*b;
	t_sparse	parse;
	int			*arr;
	int			result;

	if (ac == 1)
		return (0);
	a = NULL;
	b = NULL;
	if (!parsing(av, ac, &arr, &parse) || !fill_stack(&a, arr, &parse))
		return (write(2, "Error\n", 6));
	result = read_ope(&a, &b, &parse);
	if (result == 1)
		write(1, "OK\n", 3);
	else if (result == 0)
		write(1, "KO\n", 3);
	else
	{
		free_all(&a, &b);
		write(2, "Error\n", 6);
		return (-1);
	}
	free_all(&a, &b);
}

