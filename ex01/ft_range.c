/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkacemi <mkacemi@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 10:31:47 by mkacemi           #+#    #+#             */
/*   Updated: 2025/09/02 17:51:26 by mkacemi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*list;
	int	i;
	int	j;
	int	size;

	if (min >= max)
		return (NULL);
	size = max - min;
	list = malloc(sizeof(int) * size);
	i = min;
	j = 0;
	while (i < max)
		list[j++] = i++;
	return (list);
}
/*
#include <stdio.h>
int	main(void)
{
	int	i;
	int 	max;
	int	min;
	i = 0;
	max = -1;
	min = -5;
	int *list = ft_range(min,max);
	while (i < (max - min))
	{
		printf("%d \n",list[i]);
		i++;
	}
	free(list);
	return 0;
}
*/
