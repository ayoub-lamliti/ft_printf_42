/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_addr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamliti <alamliti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:45:54 by alamliti          #+#    #+#             */
/*   Updated: 2025/11/11 13:46:47 by alamliti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./ft_printf.h"

void	print_addr(unsigned long n, int *count, int base, char *s)
{
	if (!n)
		*count += write(1, "(nil)", 5);
	else
	{
		*count += write(1, "0x", 2);
		print_nbr_u(n, count, base, s);
	}
}
