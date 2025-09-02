/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkacemi <mkacemi@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 10:07:12 by mkacemi           #+#    #+#             */
/*   Updated: 2025/08/27 10:33:41 by mkacemi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_str_len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest [i] = src [i];
		i++;
	}
	dest [i] = '\0';
	return (dest);
}

char	*ft_strdup(char *src)
{
	char	*str;
	int		len_src;

	len_src = ft_str_len(src);
	str = malloc(sizeof(char) * len_src);
	str = ft_strcpy(str, src);
	return (str);
}
/*
#include <string.h>
#include <stdio.h>
int	main(void)
{
	char *str = ft_strdup("");
	char *str1 = strdup("");

	printf("%s",str1);
	printf("%s",str);
}
*/
