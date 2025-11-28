/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 12:49:53 by czahi             #+#    #+#             */
/*   Updated: 2025/11/27 19:27:01 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	len_word(char const *s, char c, int k)
{
	while (s[k] != c)
		k++;
	return (k);
}

static int	count_words(char const *s, char c)
{
	int	i;
	int	count_words;

	i = 0;
	count_words = 0;
	if (s == NULL)
		return (0);
	while (s[i] == c)
		i++;
	while (s[i])
	{
		if ((s[i] == c && s[i + 1] != c) || s[i + 1] == '\0')
			count_words++;
		i++;
	}
	return (count_words);
}

static int	fill(char **ptr, char const *s, char c, int i, int k)
{
	int	j;

	j = 0;
	while (s[k] != c && s[k] != '\0')
	{
		ptr[i][j] = s[k];
		j++;
		k++;
	}
	ptr[i][j] = '\0';
	return (k);
}

char	**ft_split(char const *s, char c)
{
	char	**ptr;
	int		count;
	int		i;
	int		k;

	i = 0;
	k = 0;
	count = count_words(s, c);
	ptr = malloc(sizeof(char *) * (count + 1));
	if (!ptr)
		return (NULL);
	if (s != NULL)
	{
		while (s[k] == c)
			k++;
	}
	while (i < count)
	{
		ptr[i] = malloc(sizeof(char) * (len_word(s, c, k) + 1));
		k = fill(ptr, s, c, i, k);
		i++;
		while (s[k] == c)
			k++;
	}
	ptr[i] = NULL;
	return (ptr);
}

// int	main(void)
// {
// 	char	*s = "   Hello 42  School   ";
// 	char	c = ' ';
// 	char	**ptr = ft_split(s, c);
// 	int	i = 0;

// 	while(ptr[i])
// 	{
// 		printf("%s \n", ptr[i]);
// 		i++;
// 	}
// }
