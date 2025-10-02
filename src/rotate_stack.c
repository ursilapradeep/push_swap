/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:27:45 by us                #+#    #+#             */
/*   Updated: 2025/09/29 14:33:34 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_node **head)
{
	t_node	*first;
	t_node	*last;

	first = *head;
	if (!head || !(*head) || !((*head)->next))
		return ;
	*head = first->next;
	(*head)->prev = NULL;
	last = *head;
	while (last->next)
	{
		last = last->next;
	}
	last->next = first;
	first->prev = last;
	first->next = NULL;
}

void	ra(t_node **a)
{
	rotate(a);
	ft_printf("ra\n");
}

void	rb(t_node **b)
{
	rotate(b);
	ft_printf("rb\n");
}

void	rr(t_node **a, t_node **b)
{
	rotate(a);
	rotate(b);
	ft_printf("rr\n");
}
