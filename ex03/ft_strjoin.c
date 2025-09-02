/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkacemi <mkacemi@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 14:49:57 by mkacemi           #+#    #+#             */
/*   Updated: 2025/09/02 18:43:11 by mkacemi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>
//#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
/*
void	putstr(char *str)
{
	int	j;

	j = 0;
	while (str[j])
		write(1, &str[j++], 1);
}
*/

void	count_len(char **strs, int *lens, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			j++;
			(*lens)++;
		}
		i++;
	}
}

void	copy(char **strs, char *sep, char *str, int size)
{
	int	i;
	int	k;
	int	j;

	j = 0;
	k = 0;
	i = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			str [k] = strs[i][j];
			j++;
			k++;
		}
		j = 0;
		if (i + 1 != size)
			while (sep[j])
				str[k++] = sep[j++];
		i++;
	}
	str[k] = '\0';
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*str;
	int		lens;

	if (size == 0)
	{
		str = malloc(sizeof(char));
		*str = '\0';
		return (str);
	}
	lens = 0;
	count_len(strs, &lens, size);
	lens += ft_strlen(sep) * (size - 1);
	str = malloc((sizeof(char) * lens + 1));
	copy(strs, sep, str, size);
	return (str);
}
/*
int	main(void)
{
	char	*str[4] = { "abc","abc", "abc", "abc"};
	
	putstr(ft_strjoin(4,str ,"|"));
	char *tt;
	tt = ft_strjoin(4,str ,"|");
	putstr(tt);
	printf("\n len :%d",ft_strlen(ft_strjoin(4,str ,"b3")));
	free(tt);
}
*/
