/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jenofoma <jenofoma@student.42prague.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:04:02 by jenofoma          #+#    #+#             */
/*   Updated: 2026/12/20 16:08:48 by jenofoma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>

# define DEC "0123456789"
# define HEX_LOW "0123456789abcdef"
# define HEX_UP "0123456789ABCDEF"

typedef struct s_printf
{
	va_list	ap;
	int		count;
	char	conv;
} t_printf;	

int		ft_printf(const char *format, ...);
void	ft_putchar_pf(t_printf *pf, char c);
void	ft_putstr_pf(t_printf *pf, const char *s);
void	ft_putnbr_base_pf(t_printf *pf, unsigned long n, const char *base);
void	ft_print_int(t_printf *pf, int n);
void	ft_print_ptr(t_printf *pf, void *p);

#endif
