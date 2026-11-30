# include "push_swap.h"
void	initial(t_ope *ope)
{
	ope->sa = 0;
	ope->sb = 0;
	ope->ss = 0;
	ope->pa = 0;
	ope->pb = 0;
	ope->ra = 0;
	ope->rb = 0;
	ope->rr = 0;
	ope->rra = 0;
	ope->rrb = 0;
	ope->rrr = 0;
}
void	sort(t_stack **a, t_stack **b, t_parse *parse, t_ope *ope)
{
	initial(ope);
	if (parse->disorder == 0)
		return ;
	if (parse->algo == simple)
		selection(a, b, ope);
	sort_three(a,ope);
	//else if (parse->algo == medium)
	//	//chunk;
	//else if (parse->algo == complex)
	//	//radix;
	//else if (parse->algo == adaptive)
	//{
	//	if (parse->disorder < 0.2)
	//		selection(a, b, &ope);
	//	else if (parse->disorder >= 0.2 && parse->disorder < 0.5)
	//		//chunk;
	//	//radix;
	//}	
}
