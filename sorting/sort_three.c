#include "push_swap.h"

void	do_sa(t_stack **a, t_ope *ope)
{
	sa(a);
	ope->sa++;
}

void	do_ra(t_stack **a, t_ope *ope)
{
	ra(a);
	ope->ra++;
}
void	do_rra(t_stack **a, t_ope *ope)
{
	rra(a);
	ope->rra++;
}
void	sort_three(t_stack	**a, t_ope *ope)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*third;

	first = *a;
	second = first->next;
	third = second->next;
	if (first->n > second->n && second->n > third->n && first->n > third->n)
	{
		do_sa(a, ope);
		do_rra(a, ope);
	}
	else if(first->n < second->n && second->n > third->n && first->n < third->n)
	{
		do_sa(a, ope);
		do_ra(a, ope);
	}
	else if(first->n > second->n && second->n < third->n && first->n < third->n)
		do_sa(a, ope);
	else if(first->n > second->n && second->n < third->n && first->n > third->n)
		do_ra(a, ope);
	else if(first->n < second->n && second->n > third->n && first->n > third->n)
		do_rra(a, ope);
}
