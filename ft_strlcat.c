/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 21:08:21 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/15 20:43:15 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	d_size;
	size_t	s_size;

	if ((!dest || !src) && !size)
		return (0);
	d_size = ft_strlen(dest);
	s_size = ft_strlen(src);
	if (size <= d_size)
		return (size + s_size);
	i = d_size;
	j = 0;
	while ((i + j) < (size - 1) && src[j] != '\0')
	{
		dest[i + j] = src[j];
		j++;
	}
	dest[i + j] = '\0';
	return (d_size + s_size);
}
/*
int	main(void){
	char dest[20] = "1337 42";
	char *src = "Born to code";
	int temp = ft_strlcat(dest, "Born to code", 20);
	printf("%d\n", temp);
	printf("%s\n", dest);
	//size_t test = strlcat(dest, src, sizeof(dest));
	//printf("%d\n", test);
	//printf("%s\n", dest);
}
*/