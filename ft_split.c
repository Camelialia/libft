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
	int	start;

	start = k;
	while (s[k] && s[k] != c)
		k++;
	return (k - start);
}

static int	count_words(char const *s, char c)
{
	int	i;
	int	count_words;

	i = 0;
	count_words = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		while (s[i] && s[i] == c)
                	i++;
		if (s[i] && s[i] != c)
			count_words++;
		while (s[i] && s[i] != c)
                	i++;
	}
	return (count_words);
}

static int	free_all(char **ptr, int i)
{
	while (i > 0)
	{       
		i--;
		free(ptr[i]);
	}
	free(ptr);
	return (0);
}

static int	fill_split(char **ptr, char const *s, char c, int count)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	k = 0;
	while (i < count)
    {
		j = 0;
		while (s[k] && s[k] == c)
			k++;
		ptr[i] = malloc(sizeof(char) * (len_word(s, c, k) + 1));
		if (!ptr[i])
			return(free_all(ptr, i));
		while (s[k] && s[k] != c)       
			ptr[i][j++] = s[k++];
		ptr[i][j] = '\0';
		i++;
    }
	ptr[i] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**ptr;
	int		count;
	int		result;

	if(!s)
		return(NULL);
	count = count_words(s, c);
	ptr = malloc(sizeof(char *) * (count + 1));
	if (!ptr)
		return (NULL);
	result = fill_split(ptr, s ,c, count);
	if(result == 0)
		return(NULL);
	return (ptr);
}
