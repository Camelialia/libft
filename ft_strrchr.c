/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 06:40:47 by czahi             #+#    #+#             */
/*   Updated: 2025/11/26 06:50:25 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*haystack;
	int		i;

	haystack = (char *)s;
	i = ft_strlen(haystack);
	while (i > 0 && haystack[i] != (char)c)
		i--;
	if (haystack[i] == (char)c)
		return (haystack + i);
	else
		return (0);
}