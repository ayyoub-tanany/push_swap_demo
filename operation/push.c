#include "push_swap.h"

// send top of b to top of a
void	pa(t_stack **a, t_stack **b)
{
	t_stack	*save_first;

	if (!a || !b || !*b)
		return;
	save_first = *b;
	*b = save_first -> next;
	save_first -> next = *a;
	*a = save_first;
	ft_printf("pa\n");
}
// send top of a to top of b
void	pb(t_stack **a, t_stack **b)
{
	t_stack	*save_first;

	if (!b || !a || !*a)
		return;
	save_first = *a;
	*a = save_first -> next;
	save_first -> next = *b;
	*b = save_first;
	ft_printf("pb\n");
}
