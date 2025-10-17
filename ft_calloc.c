/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 17:54:56 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/11 17:54:56 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>
#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*res;

	if (size != 0 && (nmemb * size) / size != nmemb)
		return (NULL);
	res = malloc(size * nmemb);
	if (res == NULL)
		return (NULL);
	ft_bzero(res, nmemb * size);
	return (res);
}
/*
int	main(void)
{
	char * test = ft_calloc(2, 2);
	char * test2 = calloc(2, 2);
	int i = 0;
	while(i<4)
		printf("%d\n", test[i++]);
	i = 0;
	printf("%s\n", "test2");
	while(i<4)
		printf("%d\n", test2[i++]);
}*/