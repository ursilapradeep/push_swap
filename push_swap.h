/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 13:05:39 by uvadakku          #+#    #+#             */
/*   Updated: 2025/10/02 15:35:33 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdint.h>
# include "ft_printf/ft_printf.h"

typedef struct s_node
{
	int				data;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

t_node	*createnode(int data);
int		insertnode(t_node **head, int data);
int		check_duplicate(t_node *head, int data);
int		num_of_elements(t_node *stack);
int		ft_atoi(char *num, int *result);
void	swap(t_node **head);
void	rotate(t_node **head);
void	rev_rotate(t_node **head);
void	push_stack(t_node **src, t_node **dest);
void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);
void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);
void	sa(t_node **a);
void	sb(t_node **b);
void	ss(t_node **a, t_node **b);
void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);
void	free_all(char **result, int i);
void	num_boundary(const char *s, char d, size_t *start, size_t *end);
char	**ft_split(const char *s, char c);
void	sort_two(t_node **a);
void	sort_three(t_node **a);
void	sort_less_than_twenty(t_node **a, t_node **b, int num_of_elems);
void	sort_big(t_node **a, t_node **b, int *sorted_array);
void	sort_all(t_node **a, t_node **b, int *sorted_values);
void	create_array(t_node *a, int **val, int in_size);
int		is_sorted_ascending(t_node *stack);
void	insertionsort(int arr[], int N);
void	single_element_push(int num_of_elems, t_node **a, t_node **b);
void	process_chunks(t_node **a, t_node **b, int *sorted_array,
			int *chunk);
t_node	*min_position(t_node *a, int *pos);
t_node	*max_position(t_node *a, int *pos);
int		find_position_in_chunk(t_node *stack, int chunk_start, int chunk_end);
int		find_position_reverse_in_chunk(t_node *stack, int chunk_start,
			int chunk_end);
int		get_position_from_chunk(t_node *a, int start, int end);
void	sort_chunk_a_to_b(t_node **a, t_node **b, int start, int end);
void	sort_chunk_b_to_a(t_node **a, t_node **b);
int		create_stack(t_node **a, char **args, int i);
int		process_stack(char **args, int i);

#endif
