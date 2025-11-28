/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:43:51 by czahi             #+#    #+#             */
/*   Updated: 2025/11/26 07:10:58 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_is(char s, char *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (s == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		start;
	int		end;
	char	*ptr;
	int		len;

	i = 0;
	len = ft_strlen((char *)s1);
	while (ft_is(s1[i], (char *)set) == 1)
		i++;
	ptr = (char *)s1;
	start = i;
	i = 0;
	while (ft_is(s1[len - i - 1], (char *)set) == 1)
		i++;
	end = len - i;
	ptr = ft_substr(s1, start, end - start);
	return (ptr);
}

// int	main(void)
// {
// 	printf("%s", ft_strtrim("abc hello abc", "abc"));
// }
