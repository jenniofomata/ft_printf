/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbrs.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jenofoma <jenofoma@student.42prague.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:04:04 by jenofoma          #+#    #+#             */
/*   Updated: 2026/12/20 16:15:56 by jenofoma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_base_pf(t_printf *pf, unsigned long n, const char *base)
{
	unsigned long	len;

	len = 0;
	while (base[len])
		len++;
	if (n >= len)
		ft_putnbr_base_pf(pf, n / len, base);
	ft_putchar_pf(pf, base[n % len]);
}

void	ft_print_int(t_printf *pf, int n)
{
	long	nb;

	nb = n;
	if (nb < 0)
	{
		ft_putchar_pf(pf, '-');
		nb = -nb;
	}
	ft_putnbr_base_pf(pf, (unsigned long)nb, DEC);
}

void	ft_print_ptr(t_printf *pf, void *p)
{
	if (!p)
	{
		ft_putstr_pf(pf, "(nil)");
		return ;
	}
	ft_putstr_pf(pf, "0x");
	ft_putnbr_base_pf(pf, (unsigned long)p, HEX_LOW);
}
