/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:30:48 by us                #+#    #+#             */
/*   Updated: 2025/09/29 14:29:14 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_stack(t_node **src, t_node **dest)
{
	t_node	*node;

	if (!src || !(*src))
		return ;
	node = *src;
	(*src) = node->next;
	if (*src)
	{
		(*src)->prev = NULL;
	}
	node->next = *dest;
	if (*dest)
	{
		(*dest)->prev = node;
	}
	(*dest) = node;
}

void	pb(t_node **a, t_node **b)
{
	push_stack(a, b);
	ft_printf("pb\n");
}

void	pa(t_node **b, t_node **a)
{
	push_stack(b, a);
	ft_printf("pa\n");
}
