/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <jihwkim2@student.42gyeongsan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/04 17:10:19 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/04/18 14:37:56 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"ft_printf.h"

static int	ft_result(int n, int *count)
{
	if (n == 0)
		return (n);
	ft_result(n / 10, count);
	*count += 1;
	write(1, &"0123456789"[n % 10], 1);
	return (*count);
}

int	ft_putnbr(int n)
{
	int	count;
	int	result;

	result = 0;
	count = 0;
	if (n == 0)
		return (ft_putchar('0'));
	if (n == -2147483648)
	{
		ft_putchar('-');
		ft_putchar('2');
		ft_putnbr(147483648);
		return (11);
	}
	else if (n < 0)
	{
		write (1, "-", 1);
		n *= -1;
		count += 1;
	}
	result = ft_result (n, &result);
	return (result + count);
}
/*
int main()
{
	int	n;
	n = 8;
	int len;

	len = ft_putnbr(n);
	printf("\n len = %d", len);
	return (0);
}*/
