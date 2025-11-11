/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 15:10:28 by ybourajl          #+#    #+#             */
/*   Updated: 2025/11/06 09:45:55 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	lsrc;
	size_t	ldest;
	size_t	i;
	size_t	len;

	if (!dest && size == 0)
		return (ft_strlen(src));
	lsrc = ft_strlen(src);
	len = ft_strlen(dest);
	ldest = len;
	i = 0;
	if (size <= ldest)
		return (size + lsrc);
	while (src[i] && len < size - 1)
	{
		dest[len] = src[i];
		i++;
		len++;
	}
	dest[len] = '\0';
	return (ldest + lsrc);
}
