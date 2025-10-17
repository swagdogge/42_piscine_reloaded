/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 10:08:47 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/08 10:39:58 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	counter;

	counter = 1;
	while ((counter * counter) <= nb)
	{
		if (counter * counter == nb)
		{
			return (counter);
		}
		counter++;
	}
	return (0);
}

/*
#include<stdio.h>

int	main(void)
{
	int nb = 1000000;
	int res = ft_sqrt(nb);
	
	printf("%i",res);
}
*/