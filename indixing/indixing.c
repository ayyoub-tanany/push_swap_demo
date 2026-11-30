#include "push_swap.h"

void	indixing(t_stack *a)
{
	t_stack	*tmp;
	t_stack	*tmp1;

	tmp = a;
	while (tmp)
	{
		tmp-> index = 0;
		tmp1 = a;
		while (tmp1)
		{
			if (tmp->n > tmp1->n)
				tmp->index++;
			tmp1 = tmp1 -> next;
		}
		tmp = tmp -> next;
	}
}