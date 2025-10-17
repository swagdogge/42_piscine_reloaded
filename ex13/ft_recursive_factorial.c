/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 09:57:57 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/09 12:16:14 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
	{
		return (0);
	}
	if (nb == 1 || nb == 0)
	{
		return (1);
	}
	return (nb * (ft_recursive_factorial(nb - 1)));
}

// #include<stdio.h>

// int	main(void)
// {
// 	int	nb = 0;
// 	int	res = ft_recursive_factorial(nb);

// 	printf("%i",res);
// 	return (0);
// }
