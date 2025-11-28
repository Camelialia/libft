/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 09:46:34 by czahi             #+#    #+#             */
/*   Updated: 2025/11/27 22:14:58 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t		size;
	size_t		count;
	const char	*ptr_big;
	const char	*ptr_little;
	const char	*ptr;

	count = 0;
	ptr_big = big;
	ptr_little = little;
	size = ft_strlen((char *)little);
	if (size == 0)
		return ((char *)big);
	if (len > ft_strlen(big))
		len = ft_strlen(big);
	while (len > 0)
	{
		if (*ptr_big == *ptr_little)
		{
			ptr = ptr_big;
			while (size > 0)
			{
				if (*ptr_big == *ptr_little)
					count++;
				size--;
				ptr_big++;
				ptr_little++;
			}
			size = ft_strlen((char *)little);
			ptr_big = ptr;
			if (count == (ft_strlen((char *)little)))
				return ((char *)ptr);
			count = 0;
		}
		ptr_big++;
		len--;
	}
	return (NULL);
}

// int	main(void)
// {
// 	printf("%s", ft_strnstr("Bonjour je suis Camelia", "Camelia", 50));
// }
