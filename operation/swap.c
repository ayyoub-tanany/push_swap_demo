#include "push_swap.h"
// swap two node of t_stack a
void	call_sa(t_stack **a)
{
	if (!a || !*a || lst_size(*a) < 2)
		return ;
	t_stack	*save_a;
	t_stack	*save_b;
	t_stack	*save_c;

	save_a = *a;
	save_b = (*a) ->next;
	save_c = save_b ->next;
	save_b -> next = save_a;
	save_a->next = save_c;
	*a = save_b;
}

//swap two node of t_stack b
void	call_sb(t_stack **b) 
{
	if (!b || !*b || lst_size(*b) < 2)
		return ;
	t_stack	*save_a;
	t_stack	*save_b;
	t_stack	*save_c;

	save_a = *b;
	save_b = (*b) ->next;
	save_c = save_b ->next;
	save_b -> next = save_a;
	save_a->next = save_c;
	*b = save_b;
}

void	sa(t_stack **a)
{
	call_sa(a);
	ft_printf("sa\n");
}

void	sb(t_stack **b)
{
	call_sb(b);
	ft_printf("sb\n");
}

//swap two node of t_stack a && b
void	ss(t_stack **a, t_stack **b)
{
	call_sa(a);
	call_sb(b);
	ft_printf("ss\n");
}
