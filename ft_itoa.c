/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/30 20:14:33 by egokce            #+#    #+#             */
/*   Updated: 2024/10/30 20:14:33 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static size_t	ft_len(long num)
{
	size_t	len;

	len = 1;
	if (num < 0)
	{
		len++;
		num = -num;
	}
	while (num / 10 != 0)
	{
		num = num / 10;
		len++;
	}
	return (len);
}

static void	ft_negative(char *s, size_t i, long nbr)
{
	s[0] = '-';
	nbr = -nbr;
	while (1 < i)
	{
		s[i - 1] = (nbr % 10) + '0';
		nbr = nbr / 10;
		i--;
	}
}

static void	ft_write(char *s, size_t i, long nbr)
{
	s[i] = '\0';
	if (nbr == 0)
		s[0] = '0';
	else
	{
		if (nbr < 0)
		{
			ft_negative(s, i, nbr);
		}
		else
		{
			while (0 < i)
			{
				s[i - 1] = (nbr % 10) + '0';
				nbr = nbr / 10;
				i--;
			}
		}
	}
}

char	*ft_itoa(int n)
{
	size_t	i;
	long	nbr;
	char	*str;

	nbr = (long)n;
	i = ft_len(nbr);
	str = malloc((i + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	ft_write(str, i, nbr);
	return (str);
}
