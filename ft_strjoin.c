/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 16:52:18 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/11 16:52:18 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		size1;
	int		size2;
	int		i;
	char	*res;

	size1 = ft_strlen(s1);
	size2 = ft_strlen(s2);
	i = 0;
	if (!s1 || !s2)
		return (NULL);
	res = (char *)malloc(size1 + size2 + 1);
	if (!res)
		return (NULL);
	while (i < size1)
	{
		res[i] = s1[i];
		i++;
	}
	while (i - size1 < size2)
	{
		res[i] = s2[i - size1];
		i++;
	}
	res[i] = '\0';
	return (res);
}
