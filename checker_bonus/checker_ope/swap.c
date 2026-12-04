#include "checker.h"

void	sa(t_sstack **a)
{
	if (!a || !*a || lst_size(*a) < 2)
		return ;
	t_sstack	*save_a;
	t_sstack	*save_b;
	t_sstack	*save_c;

	save_a = *a;
	save_b = (*a) ->next;
	save_c = save_b ->next;
	save_b -> next = save_a;
	save_a->next = save_c;
	*a = save_b;
}

void	sb(t_sstack **b) 
{
	if (!b || !*b || lst_size(*b) < 2)
		return ;
	t_sstack	*save_a;
	t_sstack	*save_b;
	t_sstack	*save_c;

	save_a = *b;
	save_b = (*b) ->next;
	save_c = save_b ->next;
	save_b -> next = save_a;
	save_a->next = save_c;
	*b = save_b;
}

void	ss(t_sstack **a, t_sstack **b)
{
	sa(a);
	sb(b);
}
