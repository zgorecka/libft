/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+        
	+:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+      
	+#+        */
/*                                                +#+#+#+#+#+  
	+#+           */
/*   Created: 2025/10/11 16:29:53 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/11 16:29:53 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

static int	is_set(char const c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		start;
	int		end;
	char	*res;

	if (set == NULL && s1)
		return (ft_strdup(s1));
	if (!s1)
		return (NULL);
	start = 0;
	end = ft_strlen(s1);
	while (s1[start] && is_set(s1[start], set))
		start++;
	while (end > 0 && is_set(s1[end - 1], set))
		end--;
	res = ft_substr(&s1[start], 0, end - start);
	if (!res)
	{
		return (NULL);
	}
	return (res);
}

int	main(void)
{
	printf("%s", ft_strtrim("     ", "  "));
}

