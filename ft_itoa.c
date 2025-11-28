/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 18:18:02 by czahi             #+#    #+#             */
/*   Updated: 2025/11/27 19:16:21 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int count_len(int n)
{
    int len;

    len = 0;
    while(n > 10)
    {
        n = n / 10;
        len++;    
    }
    return(len);
}

char    *ft_itoa(int n)
{
    char *s;
    int len;
    int i;

    len = count_len(n);
    i = len;
    s = malloc(sizeof(char) * (len + 1));
    while(n > 10)
    {
        s[i] = (n % 10) + '0';
        n = n / 10;
        i--;
    }
    s[0] = n + '0';
    s[len + 1] = '\0';
    return(s);
}
