/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 16:14:26 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/09 12:16:33 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	result;

	result = 1;
	if (nb < 0)
	{
		return (0);
	}
	while (nb > 0)
	{
		result = nb * result;
		nb--;
	}
	return (result);
}

// #include<stdio.h>

// int	main(void)
// {
// 	int	nb;

// 	nb = 0;
// 	nb = ft_iterative_factorial(nb);
// 	printf("%i", nb);
// 	return (0);
// }
