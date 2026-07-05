/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhakgul@student.42istanbul.com.tr <muhakgu+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 22:37:26 by muhakgul@st       #+#    #+#             */
/*   Updated: 2026/05/10 17:04:08 by muhakgul@student.###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *form, ...)
{
	va_list	args;
	int		count;
	int		ret;

	if (!form)
		return (-1);
	va_start(args, form);
	count = 0;
	while (*form)
	{
		if (*form == '%' && *(form + 1))
			ret = ft_print_form(*(++form), args);
		else if (*form != '%')
			ret = ft_print_char(*form);
		else
		{
			write(1,"error",6);
			return (va_end(args), -1);
		}
		if (ret == -1)
			return (va_end(args), -1);
		count += ret;
		form++;
	}
	va_end(args);
	return (count);
}

int	ft_print_form(char type, va_list args)
{
	if (type == 'c')
		return (ft_print_char(va_arg(args, int)));
	else if (type == 's')
		return (ft_print_str(va_arg(args, char *)));
	else if (type == 'd' || type == 'i')
		return (ft_print_nbr(va_arg(args, int)));
	else if (type == 'u')
		return (ft_print_unsigned(va_arg(args, unsigned int)));
	else if (type == 'x')
		return (ft_print_hex(va_arg(args, unsigned int), 0));
	else if (type == 'X')
		return (ft_print_hex(va_arg(args, unsigned int), 1));
	else if (type == 'p')
		return (ft_print_ptr(va_arg(args, void *)));
	else if (type == '%')
		return (ft_print_char('%'));
	return (-1);
}
