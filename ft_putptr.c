/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ral-saye <ral-saye@student.42beirut.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:19:21 by ral-saye          #+#    #+#             */
/*   Updated: 2026/12/17 13:28:20 by ral-saye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_puthexptr(unsigned long n, int *count)
{
	char	*lowercase;

	lowercase = "0123456789abcdef";
	if (n >= 16)
		ft_puthexptr(n / 16, count);
	ft_putchar(lowercase[n % 16], count);
}

void	ft_putptr(void *ptr, int *count)
{
	unsigned long	address;

	if (!ptr)
	{
		ft_putstr("(nil)", count);
		return ;
	}
	ft_putstr("0x", count);
	address = (unsigned long)ptr;
	ft_puthexptr(address, count);
}
