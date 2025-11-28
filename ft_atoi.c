/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 10:56:15 by czahi             #+#    #+#             */
/*   Updated: 2025/11/26 16:20:51 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 0;
	result = 0;
	while (nptr[i] == ' ')
		i++;
	if (nptr[i] == '-')
	{
		sign--;
		i++;
	}
	while (nptr[i] >= 48 && nptr[i] <= 57)
	{
		result = result * 10 + (nptr[i] - 48);
		i++;
	}
	if (sign < 0)
		result = -result;
	return (result);
}

// int	main(void)
// {
// 	char	*test = " -4 a";
// 	printf("%d ", ft_atoi(test));
// 	printf("%d", atoi(test));
// }
