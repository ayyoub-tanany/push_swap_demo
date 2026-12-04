#include "push_swap.h"

void	call_rra(t_stack **a)
{
	t_stack	*save_first;
	t_stack	*save_last;
	t_stack	*save_bef_last;
	t_stack	*lst;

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

void	call_rrb(t_stack **b)
{
	t_stack	*save_first;
	t_stack	*save_last;
	t_stack	*save_bef_last;
	t_stack	*lst;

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

void	rra(t_stack **a)
{
	call_rra(a);
	write(1, "rra\n", 4);
}


void	rrb(t_stack **b)
{
	call_rrb(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b)
{
	call_rra(a);
	call_rrb(b);
	write(1, "rrr\n", 4);
}