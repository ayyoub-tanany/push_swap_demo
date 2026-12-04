/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_42_login <aet-tana@student.1337.ma    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:54:17 by your_42_log       #+#    #+#             */
/*   Updated: 2026/12/02 14:37:05 by your_42_log      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_format_spicifier(const char c, va_list args)
{
	int	n;

	n = 0;
	if (c == 'f')
		n += put_float(va_arg(args, double));
	else if (c == 'd')
		n += ft_putnbr(va_arg(args, int));
	else if (c == '%')
		n += write(2, "%", 1);
	return (n);
}

int	check(va_list args, const char **format)
{
	int	re;

	re = 0;
	if (**format == '%')
	{
		if (*(*format + 1) == '\0')
			return (-1);
		re = print_format_spicifier(*(*format + 1), args);
		*format += 2;
	}
	else
	{
		re = write(2, *format, 1);
		*format += 1;
	}
	return (re);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		re;

	if (!format)
		return (-1);
	count = 0;
	re = 0;
	va_start(args, format);
	while (*format)
	{
		re = check(args, &format);
		if (re < 0)
		{
			va_end(args);
			return (-1);
		}
		count = count + re;
	}
	va_end(args);
	return (count);
}
