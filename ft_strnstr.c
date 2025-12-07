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
    size_t i;
    size_t j;
    size_t little_len;

    little_len = ft_strlen(little);
    if (little_len == 0)
        return (char *)big;

    i = 0;
    while (i < len && big[i])
    {
        j = 0;
        while (i + j < len && big[i + j] && little[j] && big[i + j] == little[j])
            j++;
        if (j == little_len)
            return (char *)(big + i);
        i++;
    }
    return NULL;
}
