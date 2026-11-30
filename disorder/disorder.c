#include "push_swap.h"

void	disorder(t_stack *a, t_parse *parse)
{
	int		mistake;
	int		total_pairs;
	t_stack	*tmp;
	t_stack *tmp1;

	mistake = 0;
	total_pairs = 0;
	tmp = a;
	while (tmp)
	{
		tmp1 = tmp->next;
		while (tmp1)
		{
			total_pairs++;
			if (tmp->n > tmp1->n)
				mistake++;
			tmp1 = tmp1 -> next;
		}
		tmp = tmp -> next;
	}
	if (total_pairs == 0)
		parse -> disorder = 0;
	else
		parse -> disorder = (float) mistake / total_pairs;
}
