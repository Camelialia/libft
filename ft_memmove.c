/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:51:43 by czahi             #+#    #+#             */
/*   Updated: 2025/11/27 19:28:12 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memmove(void *dest, const void *src, size_t n)
{
	char *ptr;
	unsigned const char *ptr_src;
	size_t i;
	
	ptr = dest;
	ptr_src = (unsigned const char*)src;
	i = 0;
	if(dest > src && dest < (src + n))
	{
		while(i < n)
		{
			ptr[n -(i + 1)] = ptr_src[n - (i + 1)];
			i++;
		}
	}
	else
	{
		while(i < n)
		{
			ptr[i] = ptr_src[i];
			i++;
		}
	}
	return(ptr);
}

// int	main(void)
// {
// 	/*char *dest;*/
// 	char src[] = "abcdef";
// 	int i = 0;

// 	/*dest = src +2;*/
// 	ft_memmove(src + 2, src, 4);
// 	i = 0;
//         while (i < 6)
//         {
//                 printf("%c", src[i]);
//                 i++;
//         }

// }
