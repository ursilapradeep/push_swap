/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_min_max.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:27:31 by us                #+#    #+#             */
/*   Updated: 2025/09/30 11:14:01 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_chunk_a_to_b(t_node **a, t_node **b, int start, int end)
{
	int	pos;
	int	len_of_stack;
	int	rotations;

	while (*a)
	{
		pos = get_position_from_chunk(*a, start, end);
		if (pos < 0)
			break ;
		len_of_stack = num_of_elements(*a);
		if (pos <= len_of_stack / 2)
		{
			while (pos--)
				ra(a);
		}
		else
		{
			rotations = len_of_stack - pos;
			while (rotations-- > 0)
				rra(a);
		}
		pb(a, b);
	}
}

void	sort_chunk_b_to_a(t_node **a, t_node **b)
{
	int	b_size;
	int	pos;
	int	rotations;

	b_size = num_of_elements(*b);
	pos = 0;
	while (b_size > 0)
	{
		max_position(*b, &pos);
		if (pos <= b_size / 2)
		{
			while (pos--)
				rb(b);
		}
		else
		{
			rotations = b_size - pos;
			while (rotations-- > 0)
				rrb(b);
		}
		pa(b, a);
		b_size = num_of_elements(*b);
	}
}
