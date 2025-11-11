/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 20:05:49 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/20 00:28:01 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*tab1;
	unsigned char		*tab2;
	size_t				i;

	if (!dest && !src)
		return (NULL);
	i = 0;
	tab1 = (unsigned char *)dest;
	tab2 = (unsigned char *)src;
	while (i < n)
	{
		tab1[i] = tab2[i];
		i++;
	}
	return (dest);
}
