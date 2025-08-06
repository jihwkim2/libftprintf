/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_SIXTEEN.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <jihwkim2@student.42gyeongsan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/04 18:01:00 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/04/18 14:53:42 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_bigsws(unsigned int n, int *count)
{
	if (n == 0)
		return (n);
	ft_bigsws(n / 16, count);
	*count += 1;
	write(1, &"0123456789ABCDEF"[n % 16], 1);
	return (*count);
}

int	ft_bigsixteen(unsigned int n)
{
	int	count;
	int	result;

	result = 0;
	count = 0;
	if (n == 0)
		return (ft_putchar('0'));
	result = ft_bigsws (n, &result);
	return (result + count);
}
