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
	size_t	dst_len;
	size_t	src_len;
	size_t		i;

	dst_len = 0;
	src_len = ft_strlen(src);
	i = 0;
	while (dst_len < size && dst[dst_len])
	{
		dst_len++;
	}
	while (src[i] && dst_len + i < size - 1)
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	if (size > 0)
		dst[dst_len + i] = '\0';
	return (dst_len + src_len);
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
