#include "push_swap.h"
int	atoi_helper(const char **str, long *result, int sign)
{
	int	found_digit;

	found_digit = 0;
	while (**str >= '0' && **str <= '9')
	{
		found_digit = 1;
		if (*result > (2147483647L - (**str - '0')) / 10 && sign == 1)
		{
			*result = 0;
			return (0);
		}
		else if (*result > (2147483648L - (**str - '0')) / 10 && sign == -1)
		{
			*result = 0;
			return (0);
		}
		*result = *result * 10 + (**str - '0');
		(*str)++;
	}
	return (found_digit);
}
int	ft_atoi(const char *str, int *n)
{
	int	sign;
	long result;

	result = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (atoi_helper(&str, &result, sign) && *str == '\0')
	{
		*n = result * sign;
		return (1);
	}
		*n = 0;
		return (0);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int	free_split(char **split)
{
	int	i;

	if (!split)
		return (0);
	i = 0;
	while (split[i])
		free(split[i++]);
	free(split);
	return (0);
}
void	free_arr(int **numbers)
{
	free(*numbers);
	*numbers = NULL;
}