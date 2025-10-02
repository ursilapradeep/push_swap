/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 12:00:53 by us                #+#    #+#             */
/*   Updated: 2025/09/30 14:10:25 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*createnode(int data)
{
	t_node	*newnode;

	newnode = (t_node *) malloc (sizeof(t_node));
	newnode->data = data;
	newnode->next = NULL;
	newnode->prev = NULL;
	return (newnode);
}

int	check_duplicates(t_node *stack, int data)
{
	while (stack != NULL)
	{
		if (stack->data == data)
			return (1);
		stack = stack->next;
	}
	return (0);
}

int	insertnode(t_node **head, int data)
{
	t_node	*newnode;

	newnode = createnode(data);
	if (check_duplicates(*head, data))
		return (1);
	if (*head == NULL)
	{
		*head = newnode;
		return (0);
	}
	newnode->next = *head;
	(*head)->prev = newnode;
	*head = newnode;
	return (0);
}

int	create_stack(t_node **a, char **args, int i)
{
	int	value;

	value = 0;
	while (i >= 0)
	{
		if (ft_atoi(args[i], &value))
		{
			ft_printf("ERROR\n");
			return (1);
		}
		if (insertnode(a, value))
		{
			ft_printf("ERROR\n");
			return (1);
		}
		i--;
	}
	return (0);
}

int	num_of_elements(t_node *stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		i++;
		stack = stack->next;
	}
	return (i);
}
