/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:51:43 by czahi             #+#    #+#             */
/*   Updated: 2025/11/26 03:18:56 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memcpy(void *dest, const void *src, size_t n)
{
	char *ptr;
	const char *ptr_src;
	size_t i;

	ptr = dest;
	ptr_src = src;
	i = 0;
	while (i < n)
	{
		*ptr = *ptr_src;
		i++;
		ptr++;
		ptr_src++;
	}
	return(dest);
}
