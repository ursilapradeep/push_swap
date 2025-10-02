/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 11:55:01 by uvadakku          #+#    #+#             */
/*   Updated: 2025/10/02 14:56:12 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	int	count_num(char const *s, char d)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s && *s == d)
			s++;
		if (*s && *s != d)
		{
			count++;
			while (*s && *s != d)
				s++;
		}
	}
	return (count);
}

static	char	*get_next_num(const char *s, size_t len)
{
	size_t	i;
	char	*num;

	i = 0;
	num = (char *) malloc (len + 1);
	if (!num)
		return (NULL);
	while (i < len)
	{
		num[i] = s[i];
		i++;
	}
	num[len] = '\0';
	return (num);
}

void	free_all(char **result, int i)
{
	while (i > 0)
		free (result[--i]);
	free (result);
}

void	num_boundary(const char *s, char d, size_t *start, size_t *end)
{
	while (s[*start] && s[*start] == d)
		(*start)++;
	*end = *start;
	while (s[*end] && s[*end] != d)
		(*end)++;
}

char	**ft_split(const char *s, char d)
{
	size_t	i;
	size_t	start;
	size_t	end;
	size_t	num_count;
	char	**result;

	i = 0;
	start = 0;
	num_count = count_num(s, d);
	result = (char **)malloc ((num_count + 1) * (sizeof(char *)));
	if (!result)
		return (NULL);
	while (i < num_count)
	{
		num_boundary(s, d, &start, &end);
		result[i] = get_next_num(s + start, end - start);
		i++;
		start = end;
	}
	result[i] = NULL;
	return (result);
}
