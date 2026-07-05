/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhakgul@student.42istanbul.com.tr <muhakgu+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/10 01:37:50 by muhakgul@st       #+#    #+#             */
/*   Updated: 2026/05/10 16:52:03 by muhakgul@student.###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_hdigit(unsigned long n, int uppercase)
{
	int		count;
	int		ret;
	char	*base;

	count = 0;
	if (uppercase)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (n >= 16)
	{
		ret = ft_print_hdigit(n / 16, uppercase);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	ret = ft_print_char(base[n % 16]);
	if (ret == -1)
		return (-1);
	count += ret;
	return (count);
}

int	ft_print_hex(unsigned int n, int uppercase)
{
	return (ft_print_hdigit(n, uppercase));
}

int	ft_print_ptr(void *ptr)
{
	int				count;
	int				ret;
	unsigned long	adrs;

	if (!ptr)
		return (ft_print_str("(nil)"));
	count = 0;
	adrs = (unsigned long)ptr;
	ret = ft_print_str("0x");
	if (ret == -1)
		return (-1);
	count += ret;
	ret = ft_print_hdigit(adrs, 0);
	if (ret == -1)
		return (-1);
	count += ret;
	return (count);
}
