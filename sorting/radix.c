#include "push_swap.h"

int	bit_calc(int index)
{
	int	bit;

	bit = 0;
	while (index > 0)
	{
		index = index / 2;
		bit++;
	}
	return (bit);
}

void	push_to_a(t_stack **a, t_stack **b, t_ope *ope)
{
	while (*b)
	{
		pa(a, b);
		ope->pa++;
	}
}

void	ca_ra(t_stack **a, t_ope *ope)
{
	ra(a);
	ope->ra++;
}
void	ca_pb(t_stack **a, t_stack **b, t_ope *ope)
{
	pb(a, b);
	ope->pb++;
}

void	radix(t_stack **a, t_stack **b, t_ope *ope)
{
	int	max;
	int	i;
	int	j;

	if (lst_size(*a) == 3)
	{
		sort_three(a, ope);
		return ;
	}
	max = lst_size(*a) - 1;
	i = 0;
	j = 0;
	while (i < bit_calc(max))
	{
		j = 0;
		while (j++ < max + 1)
		{
			if ((((*a)->index >> i) & 1) == 1)
				ca_ra(a, ope);
			else
				ca_pb(a, b, ope);
		}
		push_to_a(a, b, ope);
		i++;
	}
}
