/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhakgul@student.42istanbul.com.tr <muhakgu+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/10 01:21:40 by muhakgul@st       #+#    #+#             */
/*   Updated: 2026/05/10 04:38:12 by muhakgul@student.###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_udigit(unsigned long n)
{
	int		count;
	int		ret;
	char	c;

	count = 0;
	if (n >= 10)
	{
		ret = ft_print_udigit(n / 10);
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

int	ft_print_unsigned(unsigned int n)
{
	return (ft_print_udigit(n));
}
