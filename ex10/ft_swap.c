/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:47:32 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/07 16:00:36 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include<stdio.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *b;
	*b = *a;
	*a = temp;
}

/*
int	main(void)
{
	int	a;
	int	b;
	int	*pa;
	int	*pb;

	a = 1;
	b = 0;
	pa = &a;
	pb = &b;
	printf("%i%i", a, b);
	ft_swap(pa, pb);
	printf("%i%i", a, b);
	return (0);
}
*/
