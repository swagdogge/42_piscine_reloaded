/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 16:00:03 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/08 10:40:43 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/*
#include<stdio.h>

int main(void)
{
	int	a;
	int	b;
	int res1;
	int res2;
	int	*mod;
	int	*div;

	res1 = 0;
	res2 = 0;
	div = &res1;
	mod = &res2;
	a = 7;
	b = 2;
	ft_div_mod(a, b, div, mod);
	printf("%i%i", res1, res2);
	return (0);
}
*/