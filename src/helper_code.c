/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_code.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:33:57 by us                #+#    #+#             */
/*   Updated: 2025/09/30 11:20:23 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	single_element_push(int num_of_elems, t_node **a, t_node **b)
{
	int	min_pos;
	int	temp;

	min_pos = 0;
	min_position (*a, &min_pos);
	if (min_pos > (num_of_elems / 2))
	{
		temp = num_of_elems - min_pos + 1;
		while (temp > 0)
		{
			rra(a);
			temp--;
		}
	}
	else
	{
		temp = min_pos - 1;
		while (temp > 0)
		{
			ra(a);
			temp--;
		}
	}
	pb(a, b);
}

void	process_chunks(t_node **a, t_node **b, int *sorted_array,
	int *chunk)
{
	int	i;
	int	chunk_end_val;
	int	chunk_start_val;
	int	end_index;

	i = 0;
	while (i <= chunk[0])
	{
		chunk_start_val = sorted_array[i * chunk[1]];
		end_index = (i + 1) * chunk[1] - 1;
		chunk_end_val = sorted_array[end_index];
		sort_chunk_a_to_b(a, b, chunk_start_val, chunk_end_val);
		i++;
	}
}
