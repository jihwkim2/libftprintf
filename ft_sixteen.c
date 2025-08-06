/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sixteen.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <jihwkim2@student.42gyeongsan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/04 17:49:40 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/10/03 14:03:24 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"ft_printf.h"

static int	ft_sws(unsigned int n, int *count)
{
	if (n == 0)
		return (n);
	ft_sws(n / 16, count);
	*count += 1;
	write(1, &"0123456789abcdef"[n % 16], 1);
	return (*count);
}

int	ft_sixteen(unsigned int n)
{
	int	count;
	int	result;

	result = 0;
	count = 0;
	if (n == 0)
		return (ft_putchar('0'));
	result = ft_sws (n, &result);
	return (result + count);
}

int main()
{
	int n;
	int len;
	//n = -56465434;

	printf("%x\n", -2147483647);
	printf("%lx", -2147483648);
	return (0);
}
