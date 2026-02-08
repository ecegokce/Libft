/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 16:56:17 by egokce            #+#    #+#             */
/*   Updated: 2024/11/06 16:56:17 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_word_len(char const *s, char c)
{
	int	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	return (len);
}

static int	ft_word_count(char const *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s != c && *s != '\0')
		{
			count++;
			while (*s && *s != c)
				s++;
		}
	}
	return (count);
}

static char	*ft_word_copy(const char *s, char c)
{
	int		len;
	char	*str;
	int		i;

	len = ft_word_len(s, c);
	i = 0;
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	while (i < len)
	{
		str[i] = s[i];
		i++;
	}
	str[len] = '\0';
	return (str);
}

static char	**ft_str_copy(int word_count, char c, const char *s, char **str)
{
	int	i;

	i = 0;
	while (i < word_count)
	{
		while (*s == c)
			s++;
		str[i] = ft_word_copy(s, c);
		if (!str[i])
		{
			while (i >= 0)
				free(str[i--]);
			free(str);
			return (NULL);
		}
		s += ft_word_len(s, c);
		i++;
	}
	str[i] = NULL;
	return (str);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	int		i;
	int		word_count;

	i = 0;
	if (!s)
		return (NULL);
	word_count = ft_word_count(s, c);
	str = malloc(sizeof(char *) * (word_count + 1));
	if (!str)
		return (NULL);
	return (ft_str_copy(word_count, c, s, str));
}
