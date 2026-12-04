/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_42_login <aet-tana@student.1337.ma    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:55:43 by your_42_log       #+#    #+#             */
/*   Updated: 2026/12/02 13:55:58 by your_42_log      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putnbr(int n)
{
	char	*new;
	int		len;

	new = ft_itoa(n);
	len = ft_putstr(new);
	free (new);
	return (len);
}
