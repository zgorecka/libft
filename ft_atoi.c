/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 17:56:31 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/15 20:28:49 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	convert(const char *s)
{
	int	i;
	int	result;
	int	pow;

	result = 0;
	i = 0;
	pow = 1;
	if (s[i] == '\0')
		return (0);
	while (s[i] >= 48 && s[i] <= 57 && s[i])
		i++;
	i--;
	while (i >= 0 && s[i])
	{
		if (s[i] < 48 || s[i] > 57)
			return (0);
		else
		{
			result += ((char)s[i] - 48) * pow;
			pow *= 10;
			i--;
		}
	}
	return (result);
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	neg;
	int	result;

	i = 0;
	neg = 1;
	result = 0;
	if (nptr == NULL)
		return (0);
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-')
		neg = -1;
	if (nptr[i] == '+' || nptr[i] == '-')
		i++;
	result = convert(&nptr[i]);
	return (result * neg);
}

/*
int	main(void)
{
	char	temp[] = "";
	char	*pt;

	pt = &temp[0];
	printf("%d", ft_atoi(pt));
}


*/