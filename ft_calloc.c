/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 11:41:50 by czahi             #+#    #+#             */
/*   Updated: 2025/11/26 16:23:23 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;
	size_t  total_size;

	if (count == 0 || size == 0)
	{
		ptr = malloc(1);
		if (ptr)
			ft_bzero(ptr, 1);
		return (ptr);
	}
	if (count > SIZE_MAX / size)
		return (NULL);
	total_size = size * count;
	ptr = malloc(total_size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, total_size);
	return (ptr);
}
/*
void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;
	size_t	res;
	size_t	max_size;

	max_size = (size_t) - 1;
	if (count == 0 || size == 0)
		return (malloc(1));
	if (count > max_size / size)
		return (NULL);
	res = count * size;
	ptr = malloc(res);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, res);
	return (ptr);
}*/
