/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_output.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jenofoma <jenofoma@student.42prague.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:04:03 by jenofoma          #+#    #+#             */
/*   Updated: 2026/12/20 16:35:51 by jenofoma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "ft_printf.h"

void	ft_putchar_pf(t_printf *pf, char c)
{
	if (pf->count < 0)
		return ;
	if (write(1, &c, 1) != 1)
		pf->count = -1;
	else
		pf->count++;
}

void	ft_putstr_pf(t_printf *pf, const char *s)
{
	if (!s)
		s = "(null)";
	while (*s)
	{
		ft_putchar_pf(pf, *s);
		s++;
	}
}
