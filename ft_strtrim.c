/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 20:46:08 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/21 22:51:43 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	ft_bool(const char *set, char s1)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == s1)
			return (s1);
		else
			i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	end;
	char	*new;
	size_t	start;
	int		lenght;
	int		i;

	if (!set || !s1)
		return (NULL);
	if (s1[0] == '\0')
		return (ft_calloc(1, 1));
	end = ft_strlen(s1) - 1;
	start = 0;
	while (s1[start] == ft_bool(set, s1[start]) && s1[start])
		start++;
	while (s1[end] == ft_bool(set, s1[end]) && (end > start))
		end--;
	lenght = end - start + 1;
	new = ft_calloc(lenght + 1, 1);
	if (!new)
		return (NULL);
	i = 0;
	while (start <= end)
		new[i++] = s1[start++];
	return (new);
}
