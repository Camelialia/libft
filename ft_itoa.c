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
	unsigned int    nb;

	len = 0;
	nb = n;
	if (n <= 0)
		len = 1;
	if (n < 0)
        	nb = -n;
    	while(nb > 0)
    	{
        	nb = nb / 10;
        	len++;    
    	}
    	return(len);
}

char    *ft_itoa(int n)
{
	char *s;
	int len;
	unsigned int	nb;

	len = count_len(n);
	s = malloc(sizeof(char) * (len + 1));
	if (!s)
		return (NULL);
	s[len] = '\0';
	if (n == 0)
	{
        	s[0] = '0';
        	return (s);
    	}
	if (n < 0)
	{
		nb = -n;
		s[0] = '-';
	}
	else
		nb = n;
	while(nb > 0)
    	{
		len--;
        	s[len] = (nb % 10) + '0';
        	nb = nb / 10;
    	}
	return(s);
}
