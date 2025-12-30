/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamliti <alamliti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 17:30:14 by alamliti          #+#    #+#             */
/*   Updated: 2025/11/11 13:44:22 by alamliti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./ft_printf.h"

int ft_printf(const char *format, ...)
{
	va_list list;
	int count;

	va_start(list, format);
	if (!format)
		return (-1);
	count = 0;
	while (*format)
	{
		if (*format == '%')
			printf_format(*(++format), list, &count);
		else
			count += write(1, format, 1);
		++format;
	}
	va_end(list);
	return (count);
}
