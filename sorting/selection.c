#include "push_swap.h"

int	position_s(t_stack *a, t_stack *node)
{
	int	i;

	i = 0;
	while (a)
	{
		if (a == node)
			return (i);
		i++;
		a = a->next;
	}
	return (-1);
}

void	operation_s(t_stack **a, t_stack **b,  int position, t_ope *ope)
{
	int	road;
	int	i;

	i = 0;
	road = lst_size(*a) - position;
	if (position <= road)
	{
		while (i < position)
		{
			ra(a);
			ope->ra++;
			i++;
		}
	}
	else
	{
		while (i < road)
		{
			rra(a);
			ope->rra++;
			i++;
		}
	}
	pb(a, b);
	ope->pb++;
}
void	selection(t_stack **a, t_stack **b, t_ope *ope)
{
	t_stack	*tmp1;
	t_stack *save_min;

	if (lst_size(*a) == 3)
	{
		sort_three(a, ope);
		return ;
	}
	while (*a)
	{
		tmp1 = *a;
		save_min = *a;
		while (tmp1)
		{
			if (save_min->index > tmp1->index)
				save_min = tmp1;
			tmp1 = tmp1->next;
		}
		operation_s(a, b, position_s(*a, save_min), ope);
	}
	while (*b)
	{
		pa(a, b);
		ope->pa++;
	}
}
