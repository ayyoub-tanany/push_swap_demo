/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_42_login <aet-tana@student.1337.ma    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:51:47 by your_42_log       #+#    #+#             */
/*   Updated: 2026/12/02 19:13:48 by your_42_log      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <push_swap.h>

static void	copy_negative(char *s, int len, long number)
{
	int	i;

	i = len;
	while (i > 0)
	{
		s[i] = (number % 10) + '0';
		i--;
		number = number / 10;
	}
	s[i] = '-';
	s[len + 1] = '\0';
}

static void	copy_positive(char *s, int len, int number)
{
	int	i;

	i = len - 1;
	while (i >= 0)
	{
		s[i] = (number % 10) + '0';
		i--;
		number = number / 10;
	}
	s[len] = '\0';
}

static void	alloc(char **s, int len, long number)
{
	if (number >= 0)
		*s = malloc(len + 1);
	else
		*s = malloc(len + 2);
}

char	*ft_itoa(int number)
{
	long	l_number;
	long	tmp;
	int		lenght;
	char	*s;

	l_number = number;
	lenght = 0;
	if (l_number < 0)
		l_number = -l_number;
	tmp = l_number;
	while (tmp >= 10)
	{
		lenght++;
		tmp = tmp / 10;
	}
	lenght++;
	alloc(&s, lenght, number);
	if (!s)
		return (NULL);
	if (number >= 0)
		copy_positive(s, lenght, l_number);
	else
		copy_negative(s, lenght, l_number);
	return (s);
}
