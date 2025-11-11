/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strrchr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 23:47:17 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/24 23:48:23 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	char			*change;
	unsigned char	alpha;
	int				i;

	alpha = (unsigned char)c;
	change = (char *)str;
	i = 0;
	while (change[i])
		i++;
	while (i >= 0)
	{
		if (change[i] == alpha)
			return (change + i);
		i--;
	}
	return (NULL);
}
