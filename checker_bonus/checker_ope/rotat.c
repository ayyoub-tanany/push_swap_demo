#include "checker.h"

void	ra(t_sstack **a)
{
	t_sstack	*save_first;
	t_sstack	*save_last;

	if (!a || !*a || !(*a) ->next)
		return ;
	save_first = *a;
	save_last = lst_last(*a);
	*a = save_first ->next;
	save_last -> next = save_first;
	save_first -> next = NULL;
}

void	rb(t_sstack **b)
{
	t_sstack	*save_first;
	t_sstack	*save_last;

	if (!b || !*b || !(*b) ->next)
		return ;
	save_first = *b;
	save_last = lst_last(*b);
	*b = save_first ->next;
	save_last -> next = save_first;
	save_first -> next = NULL;
}

void	rr(t_sstack **a, t_sstack **b)
{
	ra(a);
	rb(b);
}