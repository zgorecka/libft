/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 17:43:16 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/11 17:45:12 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	unsigned char		*temp;
	unsigned char		ch;

	temp = (unsigned char *)s;
	ch = c;
	i = 0;
	while (i < n)
	{
		if (temp[i] == ch)
			return ((void *)s + i);
		i++;
	}
	return (NULL);
}
