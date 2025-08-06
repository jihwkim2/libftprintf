/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <jihwkim2@student.42gyeongsan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/04 14:55:37 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/04/18 23:10:56 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"ft_printf.h"

static int	ft_check(const char *str, va_list ap)
{
	int	count;

	count = 0;
	if (*str == 'c')
		count += ft_putchar(va_arg(ap, int));
	else if (*str == 's')
		count += ft_putstr(va_arg(ap, char *));
	else if (*str == 'p')
		count += ft_p(va_arg(ap, unsigned long long));
	else if (*str == 'd' || *str == 'i')
		count += ft_putnbr(va_arg(ap, int));
	else if (*str == 'u')
		count += ft_usputnbr(va_arg(ap, unsigned int));
	else if (*str == 'x')
		count += ft_sixteen(va_arg(ap, unsigned int));
	else if (*str == 'X')
		count += ft_bigsixteen(va_arg(ap, unsigned int));
	else if (*str == '%')
	{
		ft_putchar('%');
		count = 1;
	}
	else
		return (-1);
	return (count);
}

int	ft_printf(const char *str, ...)
{
	va_list		ap;
	int			size;
	int			i;

	va_start(ap, str);
	i = 0;
	size = 0;
	while (str[i])
	{
		if (str[i] == '%')
			size += ft_check(&str[++i], ap);
		else
		{
			ft_putchar(str[i]);
			size++;
		}
		i++;
	}
	va_end(ap);
	return (size);
}
/*
int main()
{
	int	len = 0;
	int	ft_len = 0;
	int	i1 = 5646546;
	int	i2 = 6654654;
	
//	len = printf("%x %x", i1, i2);
	printf("%d\n" , printf(""));
//	printf("\nlen = %d\n", len);
//	ft_len = ft_printf("%x %x", i1, i2);
	ft_printf("%d\n" , ft_printf(""));
	//printf("\nft_len = %d", ft_len);
	return (0);
}*/
