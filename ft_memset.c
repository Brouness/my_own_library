/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 00:04:32 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/20 11:07:15 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int x, size_t y)
{
	unsigned char	*chario;
	size_t			i;

	chario = (unsigned char *)s;
	i = 0;
	while (i < y)
	{
		chario[i] = (unsigned char)x;
		i++;
	}
	return (s);
}
