#include "checker.h"

void	rra(t_sstack **a)
{
	t_sstack	*save_first;
	t_sstack	*save_last;
	t_sstack	*save_bef_last;
	t_sstack	*lst;

	if (!a || !*a || !(*a)->next)
		return ;
	save_first = *a;
	lst = *a;
	while (lst ->next -> next)
		lst = lst -> next;
	save_bef_last = lst;
	save_last = lst_last(*a);
	save_last ->next = save_first;
	save_bef_last ->next = NULL;
	*a = save_last;
}

void	rrb(t_sstack **b)
{
	t_sstack	*save_first;
	t_sstack	*save_last;
	t_sstack	*save_bef_last;
	t_sstack	*lst;

	if (!b || !*b || !(*b)->next)
		return ;
	save_first = *b;
	lst = *b;
	while (lst ->next -> next)
		lst = lst -> next;
	save_bef_last = lst;
	save_last = lst_last(*b);
	save_last ->next = save_first;
	save_bef_last ->next = NULL;
	*b = save_last;
}

void	rrr(t_sstack **a, t_sstack **b)
{
	rra(a);
	rrb(b);
}