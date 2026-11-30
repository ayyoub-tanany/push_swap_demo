
#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char **av)
{
	int		*numbers;
	t_parse	parse;
	t_stack	*a;
	t_stack	*b;
	t_ope	ope;

	numbers = NULL;
	a = NULL;
	b = NULL;
	if (ac == 1)
		return (0);
	if (!parcing(av, ac, &parse, &numbers) || !fill_stack(&a, &numbers, parse.size))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	disorder(a, &parse);
	indixing(a);
	sort(&a, &b, &parse, &ope);
	if (parse.bench)
		bench(&parse, &ope);
	lst_clear(&a);
	lst_clear(&b);
	return (0);
}
