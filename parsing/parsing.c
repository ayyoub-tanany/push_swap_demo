#include "push_swap.h"

int	is_strategy(char *arg)
{
	if (ft_strcmp(arg, "--adaptive") == 0)
		return (adaptive);
	if (ft_strcmp(arg, "--simple") == 0)
		return (simple);
	if (ft_strcmp(arg, "--medium") == 0)
		return (medium);
	if (ft_strcmp(arg, "--complex") == 0)
		return (complex);
	return (-1);
}

int	valid_flag(char **av, int ac, t_parse *parse)
{
	int	found_st;
	int found_be;

	found_st = 0;
	found_be = 0;
	while (parse -> i < ac)
	{
		if (is_strategy(av[parse ->i]) != -1)
		{
			if (found_st++)
        		return (0); 
			parse->algo = is_strategy(av[parse->i++]);
			
		}
		else if (ft_strcmp(av[parse -> i], "--bench") == 0)
		{
			if (found_be++)
        		return (0); 
			parse ->bench = 1;
			parse ->i++;
		}
		else 
			return (1);
	}
	return (1);
}

int	is_valid_split(char **split, int *numbers, t_parse *parse)
{
	int	j;
	int	number;
	int i;

	j = 0;
	while (split[j])
	{
		i = 0;
		if (!ft_atoi(split[j],&number))
			return (0);
		while (i < parse->size)
		{
			if (numbers[i] == number)
				return (0);
			i++;
		}
		numbers[parse->size] = number;
		parse->size++;
		j++;
	}
	return (1);
}

int	count_lenght_malloc(char **av, int i)
{
	int	count;
	int	j;

	count = 0;
	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			if (av[i][j] != ' ' && (j == 0 || av[i][j - 1] == ' '))
			count++;
			j++;
		}
		i++;
	}
	return (count);
}

int	parcing(char **av, int ac, t_parse *parse, int **numbers)
{
	char	**split;

	if (ac <= 1)
		return (0);
	parse->size = 0;
	parse->i = 1;
	parse->bench = 0;
	parse->algo = adaptive;
	if (!valid_flag(av, ac, parse) || parse->i == ac)
		return (0);
	*numbers = malloc(count_lenght_malloc(av, parse->i) * sizeof(int));
	if (!*numbers)
		return (0);
	while (parse->i < ac)
	{
		split = ft_split(av[parse->i++], ' ');
		if (!split || !split[0] || !is_valid_split(split, *numbers, parse))
		{
			free_arr(numbers);
			return (free_split(split));
		}
		free_split(split);
	}
	return (1);
}
