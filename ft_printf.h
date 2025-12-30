/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamliti <alamliti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 10:58:36 by alamliti          #+#    #+#             */
/*   Updated: 2025/11/08 11:29:00 by alamliti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

void	print_char(char c, int *count);
void	print_str(char *c, int *count);
void	print_nbr(long n, int *count, int base, char *s);
void	print_nbr_u(unsigned long n, int *count, unsigned int base, char *s);
void	printf_format(char c, va_list list, int *count);
void	print_addr(unsigned long n, int *count, int base, char *s);
int		ft_printf(const char *format, ...);

#endif