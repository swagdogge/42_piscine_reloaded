/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 11:17:48 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/09 12:33:05 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

void	ft_putchar(char c);

int	main(int argc, char *argv[])
{
	int	c1;
	int	c2;

	c1 = 1;
	while (c1 < argc)
	{
		c2 = 0;
		while (argv[c1][c2])
		{
			ft_putchar(argv[c1][c2]);
			c2++;
		}
		ft_putchar('\n');
		c1++;
	}
}
