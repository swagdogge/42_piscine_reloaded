/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 13:26:22 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/09 13:37:16 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		f(tab[i]);
		i++;
	}
}

// #include<stdio.h>
// void	printint(int i)
// {
// 	printf("%i", i);
// }

// int	main(void)
// {
// 	int arr[5] = {1, 2, 3, 4, 5};
// 	ft_foreach(arr, 5, printint);
// 	return (0);
// }