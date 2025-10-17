/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 10:42:44 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/08 11:03:05 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	counter;
	int	res;

	counter = 0;
	res = 0;
	while (s1[counter] && s1[counter] == s2[counter])
	{
		counter++;
	}
	return (s1[counter] - s2[counter]);
}

/*
#include<string.h>
#include<stdio.h>

int	main (void)
{
	char *str1 = "Fear the deer!";
	char *str2 = "Fear the deer!";

	int res1 = strcmp(str1, str2);
	int res2 = ft_strcmp(str1, str2);
	printf("strcmp %i = ft_strcmp %i ?", res1, res2);
}
*/