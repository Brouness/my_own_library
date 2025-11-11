/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strchr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 10:20:07 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/17 10:36:07 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *src, int c)
{
	char				*change;
	unsigned char		alpha;
	int					i;

	alpha = (unsigned char)c;
	change = (char *)src;
	i = 0;
	while (change[i])
	{
		if (change[i] == alpha)
			return (change + i);
		i++;
	}
	if (alpha == '\0')
		return (change + i);
	return (NULL);
}
