/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkacemi <mkacemi@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 11:20:13 by mkacemi           #+#    #+#             */
/*   Updated: 2025/09/02 15:36:06 by mkacemi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>
#include <stdlib.h>

int		ft_strlen(char *str);

int		verify_base(char *str);

int		get_index(char c, char *base);

void	ignore_space_sign(char *str, int *i, int *sign);

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	sign;
	int	res;
	int	len_base;

	i = 0;
	res = 0;
	len_base = ft_strlen(base);
	ignore_space_sign(str, &i, &sign);
	while (str[i] && get_index(str[i], base) != -1)
	{
		if (get_index(str[i], base) == -1)
			return (0);
		res = (res * len_base) + get_index(str[i], base);
		i++;
	}
	return (res * sign);
}

void	count_c(int nbr, char *base, int *c)
{
	long	n;

	n = nbr;
	if (n < 0)
	{
		(*c)++;
		n = -(n);
	}
	if (n > (ft_strlen(base) - 1))
	{
		count_c(n / ft_strlen(base), base, c);
	}
	(*c)++;
}

void	ft_putnbr_base(int nbr, char *base, char *a)
{
	long	n;

	n = nbr;
	if (n < 0)
		n = -(n);
	if (n > (ft_strlen(base) - 1))
	{
		ft_putnbr_base(n / ft_strlen(base), base, a - 1);
	}
	*a = base[n % ft_strlen(base)];
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	char	*a;
	int		count;
	int		at;

	if (verify_base(base_from) && verify_base(base_to))
	{
		at = ft_atoi_base(nbr, base_from);
		count = 0;
		count_c(at, base_to, &count);
		a = malloc(sizeof(char) * (count + 1));
		if (at < 0)
			a[0] = '-';
		ft_putnbr_base(at, base_to, &a[count - 1]);
	}
	else
		return (NULL);
	return (a);
}
/*
int	main(int argc, char **argv)
{
	if( argc != 4)
	return 0;
	char *a = ft_convert_base(argv[1],argv[2],argv[3]);
//	int i = 0;
	__builtin_printf("%s\n", a);
//	while (a && a[i])
//		write(1,&a[i++],1);
	free(a);
}
*/
