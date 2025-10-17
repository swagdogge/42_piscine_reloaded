/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 11:39:18 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/09 14:04:56 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

void	ft_putchar(char c);

int	ft_strcmp(char *s1, char *s2)
{
	int	counter;

	counter = 0;
	while (s1[counter] && s1[counter] == s2[counter])
	{
		counter++;
	}
	return (s1[counter] - s2[counter]);
}

void	ft_putstr(char *str)
{
	int	counter;

	counter = 0;
	while (str[counter])
	{
		ft_putchar(str[counter]);
		counter++;
	}
}

void	ft_swapstr(char **s1, char **s2)
{
	char	*temp;

	temp = *s1;
	*s1 = *s2;
	*s2 = temp;
}

int	main(int argc, char *argv[])
{
	int		c1;
	int		check;

	check = 0;
	while (check == 0)
	{
		check = 1;
		c1 = 1;
		while (c1 < (argc - 1))
		{
			if (ft_strcmp(argv[c1], argv[c1 + 1]) > 0)
			{
				ft_swapstr(&argv[c1], &argv[c1 + 1]);
				check = 0;
			}
			c1++;
		}
	}
	c1 = 1;
	while (c1 < argc)
	{
		ft_putstr(argv[c1++]);
		ft_putchar('\n');
	}
}
