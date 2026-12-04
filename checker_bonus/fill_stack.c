#include "checker.h"

int	fill_stack(t_sstack **a, int *arr, t_sparse *parse)
{
	int		i;
	t_sstack	*node;

	i = 0;
	while (i < parse->size)
	{
		node = new(arr[i]);
		if (!node)
		{
			lst_clear(a);
			free(arr);
			return (0);
		}
		add_back(a, node);
		i++;
	}
	free(arr);
	return (1);
}