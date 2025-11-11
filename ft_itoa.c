/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybourajl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 13:08:41 by ybourajl          #+#    #+#             */
/*   Updated: 2025/10/25 13:48:38 by ybourajl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_len(long nb)
{
	int	len;

	len = 0;
	if (nb < 0)
		len++;
	while (nb != 0)
	{
		nb = nb / 10;
		len++;
	}
	return (len);
}

static char	*ft_fill(char *tab, long nb, int len)
{
	while (nb != 0)
	{
		len--;
		tab[len] = (nb % 10) + 48;
		nb = nb / 10;
	}
	return (tab);
}

char	*ft_itoa(int n)
{
	char		*tab;
	int			len;
	long		nb;

	nb = n;
	if (n == 0)
		return (ft_strdup("0"));
	if (nb == -2147483648)
		return (ft_strdup("-2147483648"));
	len = ft_len(nb);
	tab = ft_calloc(len + 1, sizeof(char));
	if (tab == NULL)
		return (NULL);
	if (nb < 0)
	{
		nb = nb * -1;
		tab[0] = '-';
	}
	tab[len] = '\0';
	return (ft_fill(tab, nb, len));
}
