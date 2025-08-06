/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_usputnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <jihwkim2@student.42gyeongsan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/04 19:30:20 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/04/17 22:38:09 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"ft_printf.h"

static int	ft_us(unsigned int n, int *count)
{
	if (n == 0)
		return (n);
	ft_us(n / 10, count);
	*count += 1;
	write(1, &"0123456789"[n % 10], 1);
	return (*count);
}

int	ft_usputnbr(unsigned int n)
{
	int	count;
	int	result;

	result = 0;
	count = 0;
	if (n == 0)
		return (ft_putchar('0'));
	result = ft_us (n, &result);
	return (result + count);
}
/*
int main()
{
	int n;

	n = -1;
	printf("%u\n", -1);
	printf("%d", ft_usputnbr(n));
	return (0);
}*/
