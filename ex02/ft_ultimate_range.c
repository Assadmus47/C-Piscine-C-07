/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkacemi <mkacemi@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 12:09:29 by mkacemi           #+#    #+#             */
/*   Updated: 2025/09/02 17:51:47 by mkacemi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	j;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	*range = NULL;
	*range = malloc(sizeof(int) * ((max) - min));
	if (*range == NULL)
		return (-1);
	i = min;
	j = 0;
	while (i < max)
		(*range)[j++] = i++;
	return ((max) - min);
}
/*
#include <stdio.h>

int	main(void)
{
	int	i;
	int 	max;
	int	min;
	i = 0;
	max = 5;
	min = 10;
	int *list;
	ft_ultimate_range(&list,min,max);
	//while (i < (max - min))
	//{
		printf("%d \n",list[i]);
		//i++;
	
}
*/
