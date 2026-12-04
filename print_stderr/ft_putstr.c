/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_42_login <aet-tana@student.1337.ma    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:56:47 by your_42_log       #+#    #+#             */
/*   Updated: 2026/12/02 13:57:00 by your_42_log      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putstr(char *str)
{
	int	count;
	int	i;
	int ret;

	i = 0;
	count = 0;
	if (!str)
		str = "(null)";
	while (str[i])
	{
		ret = ft_putchar(str[i]);
		if (ret < 0)
			return (-1);
		count += ret;
		i++;
	}
	return (count);
}
