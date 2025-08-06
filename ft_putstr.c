/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <jihwkim2@student.42gyeongsan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/04 17:16:55 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/04/18 14:37:02 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"ft_printf.h"

int	ft_putstr(char *s)
{
	int	i;
	int	count;
	int	result;

	i = 0;
	count = 0;
	if (!s)
	{
		write (1, "(null)", 6);
		return (6);
	}
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
		count++;
	}
	result = count;
	return (count);
}
/*
int main ()
{
	char *s;
	int s_len;
	s = "asdasd";
	s_len = 0;

	printf("%s", s);
	printf("%d", s_len);
	return (0);
}*/
