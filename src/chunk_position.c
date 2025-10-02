/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_position.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 10:34:39 by uvadakku          #+#    #+#             */
/*   Updated: 2025/09/30 10:44:15 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*min_position(t_node *a, int *pos)
{
	t_node	*min_pos;
	int		min_val;

	min_pos = a;
	*pos = 1;
	min_val = a->data;
	while (a->next)
	{
		a = a->next;
		if (a->data < min_val)
		{
			min_val = a->data;
			min_pos = a;
		}
		(*pos)++;
	}
	while (a->data != min_val)
	{
		(*pos)--;
		a = a->prev;
	}
	return (min_pos);
}

t_node	*max_position(t_node	*a, int	*pos)
{
	t_node	*max_pos;
	int		max_val;
	int		index;

	*pos = 0;
	max_pos = a;
	max_val = a->data;
	a = a->next;
	index = 0;
	while (a)
	{
		if (a->data > max_val)
		{
			max_val = a->data;
			max_pos = a;
			(*pos) = index + 1;
		}
		a = a->next;
		index++;
	}
	return (max_pos);
}

int	find_position_in_chunk(t_node *stack, int chunk_start, int chunk_end)
{
	int		pos;
	int		closest_pos;
	t_node	*current;

	pos = 0;
	closest_pos = -1;
	current = stack;
	while (current)
	{
		if (current->data >= chunk_start && current->data <= chunk_end)
		{
			closest_pos = pos;
			break ;
		}
		current = current->next;
		pos++;
	}
	return (closest_pos);
}

int	find_position_reverse_in_chunk(t_node *stack, int chunk_start,
		int chunk_end)
{
	int		pos;
	int		closest_pos;
	t_node	*current;

	pos = 0;
	closest_pos = -1;
	current = stack;
	while (current->next)
	{
		current = current->next;
		pos++;
	}
	while (current)
	{
		if (current->data >= chunk_start && current->data <= chunk_end)
		{
			closest_pos = pos;
			break ;
		}
		current = current->prev;
		pos--;
	}
	return (closest_pos);
}

int	get_position_from_chunk(t_node *a, int start, int end)
{
	int	posf;
	int	posr;
	int	len_of_stack;

	posf = find_position_in_chunk(a, start, end);
	posr = find_position_reverse_in_chunk(a, start, end);
	len_of_stack = num_of_elements(a);
	if (posf < (len_of_stack - posr))
		return (posf);
	else
		return (posr);
}
