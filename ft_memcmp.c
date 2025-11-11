/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 02:54:28 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/20 12:04:43 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	unsigned char		*tab;
	unsigned char		*tab2;

	tab = (unsigned char *)s1;
	tab2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (tab[i] != tab2[i])
			return (tab[i] - tab2[i]);
		i++;
	}
	return (0);
}
