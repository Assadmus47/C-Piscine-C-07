/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkacemi <mkacemi@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 22:19:39 by mkacemi           #+#    #+#             */
/*   Updated: 2025/09/01 22:52:45 by mkacemi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*add_elem(char *ary, int start, int size)
{
	char	*elem;
	int		i;

	i = 0;
	elem = NULL;
	elem = malloc(sizeof(char) * (size + 1));
	if (elem == NULL)
		return (NULL);
	while (i < size - 1)
	{
		elem[i] = ary[start + i + 1];
		i++;
	}
	return (elem);
}

void	incr_list(char ***list, char *elem)
{
	char	**biger;
	int		size;
	int		i;

	i = 0;
	size = 0;
	while (list[0][size] != NULL)
		size++;
	biger = NULL;
	biger = (char **)malloc(sizeof(char **) * (size + 2));
	if (biger == NULL)
		return ;
	while (i < size)
	{
		biger[i] = list[0][i];
		i++;
	}
	biger[i] = elem;
	biger[i + 1] = NULL;
	*list = biger;
}

void	init(char ***list, int *i, int *sep)
{
	*i = 0;
	*sep = -1;
	*list = NULL;
	*list = (char **) malloc(sizeof(char **));
	if (*list == NULL)
		return ;
}

char	**ft_split(char *str, char *charset)
{
	char	**list;
	int		i;
	int		e;
	int		sep;

	init(&list, &i, &sep);
	while (str[i])
	{
		e = 0;
		while (charset[e])
		{
			if (str[i] == charset[e])
			{
				if ((i - sep) > 1)
					incr_list(&list, add_elem(str, sep, i - sep));
				sep = i;
				break ;
			}
			e++;
		}
		i++;
	}
	if ((i - sep) > 1)
		incr_list(&list, add_elem(str, sep, i - sep));
	return (list);
}
/*
#include <stdio.h>
int	main(void)
{
	char str[] = "abc abc abc abc";
	char charset[] = " ";
	char **tab;
	tab = ft_split(str, charset);
	int i = 0;
	//int j = 0;
	while (tab[i] != NULL)
	{
		printf("%s\n",tab[i]);
		i++;
	}
}
*/
