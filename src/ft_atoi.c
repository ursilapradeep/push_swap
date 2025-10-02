/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 10:36:20 by uvadakku          #+#    #+#             */
/*   Updated: 2025/09/25 11:31:43 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h" 

int	ft_atoi(char *num, int *result)
{
	int		sign;
	long	number;
	int		i;

	i = 0;
	sign = 1;
	number = 0;
	while (num[i] == '+' || num[i] == '-')
	{
		if (num[i++] == '-')
			sign = -1 * (sign);
	}
	while (num[i])
	{
		if (num[i] >= '0' && num[i] <= '9')
			number = number * 10 + (num[i++] - '0');
		else
			return (1);
		if (number < INT32_MIN || number > INT32_MAX)
			return (1);
	}
	*result = number * sign;
	return (0);
}
