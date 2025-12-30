/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_nbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamliti <alamliti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:11:54 by alamliti          #+#    #+#             */
/*   Updated: 2025/11/11 13:50:45 by alamliti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_nbr(long n, int *count, int base, char *s)
{
	if (n < 0)
	{
		print_char('-', count);
		n *= -1;
	}
	if (n < base)
		print_char(s[n], count);
	else
	{
		print_nbr(n / base, count, base, s);
		print_char(s[n % base], count);
	}
}
