#include "push_swap.h"
int	chunk_size(int size)
{
	int	racine;

	racine = 1;
	while ((racine * racine) < size)
		racine++;
	return (racine);
}
int	position(t_stack *node, t_stack *b)
{
	int	i;

	i = 0;
	while (b)
	{
		if (b->index == node->index)
			return (i);
		i++;
		b = b->next;
	}
	return (-1);
}

void	operation(t_stack **a,t_stack **b, t_ope *ope ,int position)
{
	int	road;
	int	i;

	road = lst_size(*b) - position;
	i = 0;
	if (position <= road)
	{
		while (i < position)
		{
			rb(b);
			ope->rb++;
			i++;
		}
	}
	else
	{
		while (i < road)
		{
			rrb(b);
			ope->rrb++;
			i++;
		}
	}
	pa(a, b);
	ope->pa++;
}
void	push(t_stack **a, t_stack **b, t_ope *ope)
{
	t_stack	*max;
	t_stack	*tmp;
	while (*b)
	{
		max = *b;
		tmp = *b;
		while (tmp)
		{
			if (max->index < tmp->index)
				max = tmp;
			tmp = tmp->next;
		}
		operation(a, b, ope, position(max, *b));
	}
}

void	chunk_sort(t_stack **a, t_stack **b, t_ope *ope, t_parse *parse)
{
	int		size;
	int		i;
	i = 0;
	size = chunk_size(parse->size);
	if (lst_size(*a) == 3)
	{
		sort_three(a, ope);
		return ;
	}
	while (*a)
	{
		if ((*a)->index < size + i)
			{
				pb(a, b);
				ope->pb++;
				i++;
			}
			else
			{
				ra(a);
				ope->ra++;
			}
	}
	push(a, b, ope);
}
