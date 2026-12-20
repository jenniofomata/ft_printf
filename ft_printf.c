/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jenofoma <jenofoma@student.42prague.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:04:53 by jenofoma          #+#    #+#             */
/*   Updated: 2026/12/20 16:31:34 by jenofoma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static const char	*ft_parse(t_printf *pf, const char *format)
{
	pf->conv = *format;
	if (*format)
		format++;
	return (format);
}

static void	ft_convert(t_printf *pf)
{
	if (pf->conv == 'c')
		ft_putchar_pf(pf, (char)va_arg(pf->ap, int));
	else if (pf->conv == 's')
		ft_putstr_pf(pf, va_arg(pf->ap, char *));
	else if (pf->conv == 'p')
		ft_print_ptr(pf, va_arg(pf->ap, void *));
	else if (pf->conv == 'd' || pf->conv == 'i')
		ft_print_int(pf, va_arg(pf->ap, int));
	else if (pf->conv == 'u')
		ft_putnbr_base_pf(pf, va_arg(pf->ap, unsigned int), DEC);
	else if (pf->conv == 'x')
		ft_putnbr_base_pf(pf, va_arg(pf->ap, unsigned int), HEX_LOW);
	else if (pf->conv == 'X')
		ft_putnbr_base_pf(pf, va_arg(pf->ap, unsigned int), HEX_UP);
	else if (pf->conv == '%')
		ft_putchar_pf(pf, '%');
	else if (pf->conv == '\0')
		pf->count = -1;
	else
	{
		ft_putchar_pf(pf, '%');
		ft_putchar_pf(pf, pf->conv);
	}
}

int	ft_printf(const char *format, ...)
{
	t_printf	pf;

	if (!format)
		return (-1);
	pf.count = 0;
	va_start(pf.ap, format);
	while (*format)
	{
		if (*format == '%')
		{
			format = ft_parse(&pf, format + 1);
			ft_convert(&pf);
		}
		else
		{
			ft_putchar_pf(&pf, *format);
			format++;
		}
	}
	va_end(pf.ap);
	return (pf.count);
}
