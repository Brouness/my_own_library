/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:00:11 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/20 16:18:01 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void			*str;
	unsigned char	*s;
	size_t			i;
	size_t			max;

	max = -1;
	if (size != 0 && nmemb > max / size)
		return (NULL);
	i = 0;
	str = malloc(nmemb * size);
	if (str == NULL)
		return (NULL);
	s = (unsigned char *)str;
	while (i < nmemb * size)
	{
		s[i] = 0;
		i++;
	}
	return (str);
}
