/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zgorecka <zgorecka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 17:54:13 by zgorecka          #+#    #+#             */
/*   Updated: 2025/10/11 17:54:13 by zgorecka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_isalpha(int c)
{
	if ((c > 64 && c < 91) || (c > 96 && c < 123))
	{
		return (c);
	}
	return (0);
}
/*
int	main(void)
{
	int	c;

	c = '4';
	if (ft_isalpha(c) != 0)
		printf("Jest git");
	else
		printf("dupa");
	return (0);
}

*/