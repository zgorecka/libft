/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 17:42:45 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/11 17:42:47 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*temp_s1;
	unsigned char	*temp_s2;

	temp_s1 = (unsigned char *)s1;
	temp_s2 = (unsigned char *)s2;
	i = 0;
	if (n == 0)
		return (0);
	while (i < n)
	{
		if (temp_s1[i] != temp_s2[i])
			return ((unsigned char)temp_s1[i] - (unsigned char)temp_s2[i]);
		i++;
	}
	return (0);
}
/*
int	main(void)
{
	char	temp1[] = {0, 0, 127, 0};
	char	temp2[] = {0, 0, 127, 0};
	void	*ptemp1;
	void	*ptemp2;
	char	temp3[] = {0, 0, 127, 0};
	char	temp4[] = {0, 0, 127, 0};
	void	*ptemp3;
	void	*ptemp4;
	int		tempa;
	int		tempb;

	ptemp1 = &temp1;
	ptemp2 = &temp2;
	ptemp3 = &temp1;
	ptemp4 = &temp2;
	tempa = ft_memcmp(ptemp1, ptemp2, 1);
	tempb = memcmp(ptemp3, ptemp4, 1);
	printf("%d\n",tempa);
	printf("%d",tempb);
	return (0);
}
	*/