/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:22:43 by us                #+#    #+#             */
/*   Updated: 2025/09/30 11:11:16 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_node **a)
{
	if (!*a || !(*a)->next)
		return ;
	if ((*a)->data > (*a)->next->data)
		sa(a);
}

void	sort_three(t_node **a)
{
	int	first;
	int	second;
	int	third;

	first = (*a)->data;
	second = (*a)->next->data;
	third = (*a)->next->next->data;
	if (!a || !*a)
		return ;
	if ((first > second) && (first < third) && (second < third))
		sa(a);
	else if ((first < second) && (first < third) && (second > third))
	{
		rra(a);
		sa(a);
	}
	else if ((first < second) && (first > third) && (second > third))
		rra(a);
	else if ((first > second) && (first > third) && (second < third))
		ra(a);
	else if ((first > second) && (first > third) && (second > third))
	{
		ra(a);
		sa(a);
	}
}

void	sort_less_than_twenty(t_node **a, t_node **b, int num_of_elems)
{
	int	num_elems_b;

	while (num_of_elems > 3)
	{
		single_element_push(num_of_elems, a, b);
		num_of_elems--;
	}
	sort_three(a);
	num_elems_b = num_of_elements(*b);
	while (num_elems_b-- > 0)
		pa(b, a);
}

void	sort_big(t_node **a, t_node **b, int *sorted_array)
{
	int	len_of_stack;
	int	chunk[2];

	len_of_stack = num_of_elements(*a);
	chunk[0] = 5;
	if (len_of_stack > 100 && len_of_stack <= 500)
		chunk[0] = 10;
	else if (len_of_stack > 500)
		chunk[0] = 25;
	chunk[1] = len_of_stack / chunk[0];
	process_chunks(a, b, sorted_array, chunk);
	sort_chunk_b_to_a(a, b);
}

void	sort_all(t_node **a, t_node **b, int *sorted_array)
{
	int	len_a;

	len_a = num_of_elements(*a);
	if (len_a == 2)
		sort_two(a);
	else if (len_a == 3)
		sort_three(a);
	else if (len_a < 20)
		sort_less_than_twenty(a, b, len_a);
	else
		sort_big(a, b, sorted_array);
}
