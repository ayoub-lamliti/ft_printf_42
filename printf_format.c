/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_format.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamliti <alamliti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:31:44 by alamliti          #+#    #+#             */
/*   Updated: 2025/11/11 13:42:28 by alamliti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./ft_printf.h"

void	printf_format(char c, va_list list, int *count)
{
	char	*s;

	s = "0123456789abcdef";
	if (c == 'c')
		print_char(va_arg(list, int), count);
	else if (c == 's')
		print_str(va_arg(list, char *), count);
	else if (c == 'i' || c == 'd')
		print_nbr((long)va_arg(list, int), count, 10, s);
	else if (c == 'u')
		print_nbr_u((unsigned long)va_arg(list, unsigned int), count, 10, s);
	else if (c == 'X' || c == 'x')
	{
		if (c == 'X')
			s = "0123456789ABCDEF";
		print_nbr_u((unsigned long)va_arg(list, unsigned int), count, 16, s);
	}
	else if (c == 'p')
		print_addr((unsigned long)va_arg(list, void *), count, 16, s);
	else
		*count += write(1, &c, 1);
}
