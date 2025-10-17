/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 17:42:16 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/15 20:42:44 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	char	*temp_src;
	char	*temp_dest;

	if (!dest && !src)
		return (0);
	temp_src = (char *)src;
	temp_dest = (char *)dest;
	while (n > 0)
	{
		*temp_dest = *temp_src;
		n--;
		temp_dest++;
		temp_src++;
	}
	return (dest);
}
/*
int	main(void)
{
	char	a[] = "dupsko";
	char	b[] = "help";
	char	c[] = "dupsko";
	char	d[] = "help";
	void	*pa;
	void	*pb;
	void	*pc;
	void	*pd;

	pa = &a;
	pb = &b;
	pc = &c;
	pd = &d;
	memcpy(pa, pb, 3);
	ft_memcpy(pc, pd, 3);
	printf(pa);
	printf("\n");
	printf(pc);
}
*/