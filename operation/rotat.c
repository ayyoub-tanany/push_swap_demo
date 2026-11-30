#include "push_swap.h"

void	call_ra(t_stack **a)
{
	t_stack	*save_first;
	t_stack	*save_last;

	if (!a || !*a || !(*a) ->next)
		return ;
	save_first = *a;
	save_last = lst_last(*a);
	*a = save_first ->next;
	save_last -> next = save_first;
	save_first -> next = NULL;
}

void	call_rb(t_stack **b)
{
	t_stack	*save_first;
	t_stack	*save_last;

	if (!b || !*b || !(*b) ->next)
		return ;
	save_first = *b;
	save_last = lst_last(*b);
	*b = save_first ->next;
	save_last -> next = save_first;
	save_first -> next = NULL;
}


void	ra(t_stack **a)
{
	call_ra(a);
	ft_printf("ra\n");
}


void	rb(t_stack **b)
{
	call_rb(b);
	ft_printf("rb\n");
}

void	rr(t_stack **a, t_stack **b)
{
	call_ra(a);
	call_rb(b);
	ft_printf("rr\n");
}
