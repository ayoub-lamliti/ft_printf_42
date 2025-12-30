/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamliti <alamliti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:38:05 by alamliti          #+#    #+#             */
/*   Updated: 2025/11/11 13:44:07 by alamliti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_str(char *c, int *count)
{
	if (!c)
		*count += write(1, "(null)", 6);
	else
		while (*c)
			print_char(*c++, count);
}
