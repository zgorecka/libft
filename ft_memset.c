/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 17:25:10 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/11 17:25:16 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

void	*ft_memset(void *s, int c, size_t n)
{
	char	*temp;

	temp = (char *)s;
	while (n > 0)
	{
		*temp = (char)c;
		temp++;
		n--;
	}
	return (s);
}
/*
int	main(void)
{
	char	a[] = "hello";
	char	b[] = "hello";
	void	*p;
	void	*pb;
	char	*bytes;
	char	*bytes2;

	int i=0;
	p = &a;
	pb = &b;
	memset(p, '1', 4);
	ft_memset(pb, '1', 4);
	bytes = (char*)p;
	while(i<1)
	{
		printf(bytes, " ");
		bytes++;
		i++;
	}
	printf("\n");
	bytes2 = (char*)pb;
	i = 0;
	while(i<1)
	{
		printf(bytes2, " ");
		bytes2++;
		i++;
	}
	return (0);
}
*/