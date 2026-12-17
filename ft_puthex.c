/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ral-saye <ral-saye@student.42beirut.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:19:06 by ral-saye          #+#    #+#             */
/*   Updated: 2026/12/17 13:27:46 by ral-saye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex(unsigned int n, char format, int *count)
{
	char	*lowercase;
	char	*uppercase;

	uppercase = "0123456789ABCDEF";
	lowercase = "0123456789abcdef";
	if (n >= 16)
		ft_puthex(n / 16, format, count);
	if (format == 'x')
		ft_putchar(lowercase[n % 16], count);
	else if (format == 'X')
		ft_putchar(uppercase[n % 16], count);
}
