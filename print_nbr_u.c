/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_nbr_u.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamliti <alamliti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:11:54 by alamliti          #+#    #+#             */
/*   Updated: 2025/11/08 11:06:25 by alamliti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_nbr_u(unsigned long n, int *count, unsigned int base, char *s)
{
	if (n < base)
		print_char(s[n], count);
	else
	{
		print_nbr_u(n / base, count, base, s);
		print_char(s[n % base], count);
	}
}
