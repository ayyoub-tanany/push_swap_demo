#include "push_swap.h"
#include <stdio.h>

int	total_operations(t_ope *ope)
{
    return (ope->sa + ope->sb + ope->ss
        + ope->pa + ope->pb
        + ope->ra + ope->rb + ope->rr
        + ope->rra + ope->rrb + ope->rrr);
}

void	bench(t_parse *parse, t_ope *ope)
{
	printf("disorder : %.2f %%\n",parse->disorder * 100);
	if (parse->algo == simple)
		ft_printf("simple (O(n²))\n");
	else if (parse->algo == medium)
		ft_printf("medium (O(n√n))\n");
	else if (parse->algo == complex)
		ft_printf("complex (O(n log n))\n");
	else if (parse->algo == adaptive)
	{
		if (parse->disorder < 0.2)
			ft_printf("adaptive (selection) ==> (O(n²))\n");
		else if (parse->disorder < 0.5)
			ft_printf("adaptive (chunk) ==> (O(n√n))\n");
		else
			ft_printf("adaptive (radix) ==> (O(n log n))\n");
	}
	ft_printf("Total operations: %d\n", total_operations(ope));
	ft_printf("sa  : %d  | sb  : %d | ss: %d\n",ope->sa,ope->sb,ope->ss);
	ft_printf("pa  : %d  | pb  : %d\n",ope->pa,ope->pb);
	ft_printf("ra  : %d  | rb  : %d | rr : %d\n",ope->ra,ope->rb,ope->rr);
	ft_printf("rra : %d  | rrb : %d | rrr : %d\n",ope->rra,ope->rrb,ope->rrr);
}
