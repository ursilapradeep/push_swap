/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   value_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:14:50 by us                #+#    #+#             */
/*   Updated: 2025/10/02 16:12:11 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted_ascending(t_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->data > stack->next->data)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	create_array(t_node *a, int **val, int in_size)
{
	int	i;

	i = 0;

	if (!a || in_size <= 0)
		return ;
	*val = malloc(in_size * sizeof **val);
	if (!*val)
		return ;
	while (a && i <	in_size)
	{
		(*val)[i++] = a->data;
		a = a->next;
	}
}

void	insertionsort(int arr[], int N)
{
	int	i;
	int	key;
	int	j;

	i = 1;
	while (i < N)
	{
		key = arr[i];
		j = i - 1;
		while (j >= 0 && arr[j] > key)
		{
			arr[j + 1] = arr[j];
			j = j - 1;
		}
		arr [j + 1] = key;
		i++;
	}
}
