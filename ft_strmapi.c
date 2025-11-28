/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 06:51:39 by czahi             #+#    #+#             */
/*   Updated: 2025/11/26 06:52:09 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char *ptr;
	int i;

	if (!(s))
		return (NULL);
	i = ft_strlen(s);
	ptr = malloc(i + 1);
	if (!ptr)
		return (0);
	i = 0;
	while (s[i])
	{
		ptr[i] = (*f)(i, (char)s[i]);
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}