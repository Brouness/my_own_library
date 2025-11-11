/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 02:04:53 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/20 02:17:43 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	unsigned char		*tab;
	unsigned char		ch;

	i = 0;
	ch = (unsigned char)c;
	tab = (unsigned char *)s;
	while (i < n)
	{
		if (tab[i] == ch)
			return (tab + i);
		i++;
	}
	return (NULL);
}
