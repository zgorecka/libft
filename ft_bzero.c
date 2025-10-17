/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 17:55:38 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/11 17:55:38 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

void	ft_bzero(void *s, size_t n)
{
	char	*temp;

	temp = (char *)s;
	while (n > 0)
	{
		*temp = '\0';
		temp++;
		n--;
	}
}
/*
int	main(void)
{
	char	a[] = "dupsko";
	char	b[] = "dupsko";
	void	*pa;
	void	*pb;
	int		i;

	pa = &a;
	pb = &b;
	bzero(pa, 3);
	ft_bzero(pb, 3);
	i = 0;
	while(i < 6)
	{
		printf(pa);
		pa++;
		i++;
	}
	printf("\n");
	i = 0;
	while(i < 6)
	{
		printf(pb);
		pb++;
		i++;
	}
	return (0);
}
*/