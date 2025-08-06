/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_p.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <jihwkim2@student.42gyeongsan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/07 17:36:11 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/04/18 14:50:41 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	address_print(unsigned long long n, int *count)
{
	if (n == 0)
		return (n);
	address_print(n / 16, count);
	*count += 1;
	write(1, &"0123456789abcdef"[n % 16], 1);
	return (*count);
}

int	address_check(unsigned long long n)
{
	int	count;
	int	result;

	result = 0;
	count = 0;
	if (n == 0)
		return (ft_putchar('0'));
	result = address_print (n, &result);
	return (result + count);
}

int	ft_p(unsigned long long n)
{
	int	count;

	if (!n)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	count = 0;
	write (1, "0x", 2);
	count += 2;
	return (count + address_check(n));
}
/*int main()
{
	unsigned long long n;
	n = 52326;
	int len;

	len = ft_p(n);
	printf("\n%d",len);
	return (0);
}*/
