/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 19:24:55 by czahi             #+#    #+#             */
/*   Updated: 2025/11/26 18:11:24 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	lenght;
	int		i;

	lenght = 0;
	size++;
	i = 0;
	while (i < 4)
	{
		dst++;
		lenght++;
		i++;
	}
	dst++;
	while (*src)
	{
		*dst = *src;
		src++;
		dst++;
		lenght++;
	}
	if (size > 0)
		*dst = '\0';
	return (lenght);
}

// int	main(void)
// {
// 	char	dst[5] = "hello";
// 	char	*src;

// 	src = "coucou";
// 	ft_strlcat(dst, src, 12);
// 	printf("string copiee = %s", dst);
// 	return (0);
// }
