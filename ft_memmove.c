/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 19:00:16 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/11 19:18:11 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include <unistd.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	unsigned char		*s;
	size_t				i;

	s = (unsigned char *)src;
	d = (unsigned char *)dest;
	i = 0;
	if (d == s || n == 0)
		return (dest);
	if (d < s)
	{
		while (i < n)
		{
			d[i] = s[i];
			i++;
		}
	}
	else
	{
		while (n--)
			d[n] = s[n];
	}
	return (dest);
}
/*
int	main(void)
{
	char	a[] = "dupsko";
	char	b[] = "dupsko";
	void	*p1;
	void	*p2;
	void	*p3;
	void	*p4;

	p1 = &a[0];
	p2 = &a[2];
	p3 = &b[0];
	p4 = &b[2];
	memmove(p1, p2, 4);
	ft_memmove(p3, p4, 4);
	printf(p1);
	printf("\n");
	printf(p3);
	return (0);
}
*/