/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhakgul@student.42istanbul.com.tr <muhakgu+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/10 01:21:40 by muhakgul@st       #+#    #+#             */
/*   Updated: 2026/05/10 04:37:26 by muhakgul@student.###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_digit(long n)
{
	int		count;
	int		ret;
	char	c;

	count = 0;
	if (n >= 10)
	{
		ret = ft_print_digit(n / 10);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	c = (n % 10) + '0';
	ret = ft_print_char(c);
	if (ret == -1)
		return (-1);
	count += ret;
	return (count);
}

int	ft_print_nbr(int n)
{
	int		count;
	int		ret;
	long	num;

	count = 0;
	num = n;
	if (num < 0)
	{
		ret = ft_print_char('-');
		if (ret == -1)
			return (-1);
		count += ret;
		num = -num;
	}
	ret = ft_print_digit(num);
	if (ret == -1)
		return (-1);
	count += ret;
	return (count);
}
