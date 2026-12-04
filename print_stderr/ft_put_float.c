/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_float.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_42_login <aet-tana@student.1337.ma    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:57:24 by your_42_log       #+#    #+#             */
/*   Updated: 2026/12/02 19:13:27 by your_42_log      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	put_float(float n)
{
	int dicimal;
	int n_dicimal;
	int count;
	int ret;

	dicimal = (int)n;
	n_dicimal = (int)((n - dicimal) * 100);
	count = 0;
	count = ft_putnbr(dicimal);
	if (count < 0)
		return (-1);
	if (ft_putchar('.') < 0)
		return (-1);
	count++;
	if (n_dicimal < 10)
	{
		if (ft_putchar('0') < 0)
			return (-1);
    	count++;
	}
	ret = ft_putnbr(n_dicimal);
	if (ret < 0)
		return (-1);
	count += ret;
	return (count);
}
