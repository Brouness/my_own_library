/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:14:10 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/17 12:56:51 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *a, const char *b, size_t num)
{
	size_t				i;
	size_t				j;
	char				*s1;
	char				*sear;

	sear = (char *)b;
	s1 = (char *)a;
	if (*b == '\0')
		return (s1);
	i = 0;
	while (i < num && s1[i])
	{
		j = 0;
		if (s1[i] == sear[j])
		{
			while (s1[i + j] == sear[j] && s1[i + j] && (i + j) < num)
				j++;
			if (sear[j] == '\0')
				return (s1 + i);
		}
		i++;
	}
	return (NULL);
}
