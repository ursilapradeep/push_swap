/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:33:38 by us                #+#    #+#             */
/*   Updated: 2025/09/29 14:26:05 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	process_stack(char **args, int i)
{
	t_node	*a;
	t_node	*b;
	int		in_size;
	int		*stackvalues;

	a = NULL;
	b = NULL;
	in_size = i--;
	stackvalues = NULL;
	if (create_stack(&a, args, i))
		return (1);
	if (!(is_sorted_ascending(a)))
		return (1);
	create_array(a, &stackvalues, in_size);
	insertionsort(stackvalues, in_size);
	sort_all(&a, &b, stackvalues);
	return (0);
}

int	main(int argc, char **argv)
{
	char	**args;
	int		i;

	i = 0;
	if (argc < 2)
	{
		ft_printf("No arg given: %d\n", argc);
		return (1);
	}
	if (argc == 2)
		args = ft_split(argv[1], ' ');
	else
		args = argv + 1;
	while (args[i])
		i++;
	process_stack(args, i);
	return (0);
}
