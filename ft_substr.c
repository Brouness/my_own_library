/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 14:24:23 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/25 14:24:54 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_function(size_t l, const char *str, int start, char *tab)
{
	size_t		i;

	i = 0;
	while (i < l && str[start + i])
	{
		tab[i] = str[start + i];
		i++;
	}
	tab[i] = '\0';
	return (tab);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	slen;
	char	*tab;
	char	*khawi;

	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	if (start >= slen)
	{
		khawi = malloc(1);
		if (khawi == NULL)
			return (NULL);
		khawi[0] = '\0';
		return (khawi);
	}
	if (len > slen - start)
		len = slen - start;
	tab = malloc(len + 1);
	if (!tab)
		return (NULL);
	return (ft_function(len, s, start, tab));
}
