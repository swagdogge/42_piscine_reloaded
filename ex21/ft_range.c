/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 12:48:51 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/08 13:18:59 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdlib.h>

int	*ft_range(int min, int max)
{
	int	*res;
	int	i;

	if (min >= max)
		return (NULL);
	i = 0;
	res = (int *)malloc (sizeof(int) * (max - min));
	while (i < (max - min))
	{
		res[i] = min + i;
		i++;
	}
	return (res);
}

/*
#include<stdio.h>

int	main(void)
{
	int max = 10;
	int min = 0;
	int *res;
	int i;

	i = 0;
	res = ft_range(min, max);

	while (i < (max - min))
	{
		printf("%i\n", res[i]);
		i++;
	}
}
*/