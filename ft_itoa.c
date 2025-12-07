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
        	nb = -nb;
    	while(nb >= 10)
    	{
        	nb = nb / 10;
        	len++;    
    	}
	len++;
    	return(len);
}

char    *ft_itoa(int n)
{
	char *s;
	int len;
	int i;
	unsigned int	nb;

	nb = n;
	len = count_len(n);
	i = len - 1;
	s = malloc(sizeof(char) * (len + 1));
	if (!s)
		return (NULL);
	if (n == 0)
	{
        	s[0] = '0';
       		s[1] = '\0';
        	return s;
    	}
	if (n < 0)
	{
		nb = -nb;
		s[0] = '-';
		while(i > 0)
        	{
                	s[i] = (nb % 10) + '0';
                	nb = nb / 10;
                	i--;
        	}
	}
	else
	{
		while(i >= 0)
    		{
        		s[i] = (nb % 10) + '0';
        		nb = nb / 10;
			i--;
    		}
	}
	s[len] = '\0';
	return(s);
}
