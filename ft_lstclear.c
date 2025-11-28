/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: czahi <czahi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 21:52:41 by czahi             #+#    #+#             */
/*   Updated: 2025/11/27 23:17:00 by czahi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstclear(t_list **lst, void (*del)(void *))
{
    t_list  *current = *lst;
    
    if(!lst || !del)
        return;
    while(current != NULL)
    {
        ft_lstdelone(*lst, del);
        *lst = current;
    }
    free(*lst);
}