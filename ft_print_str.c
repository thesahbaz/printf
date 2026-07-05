/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhakgul@student.42istanbul.com.tr <muhakgu+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/10 01:14:00 by muhakgul@st       #+#    #+#             */
/*   Updated: 2026/05/10 04:54:56 by muhakgul@student.###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_str(char *str)
{
	int	count;
	int	ret;

	if (!str)
		return (ft_print_str("(null)"));
	count = 0;
	while (str[count])
	{
		ret = ft_print_char(str[count]);
		if (ret == -1)
			return (-1);
		count++;
	}
	return (count);
}
